# Toolchain definitions
PREFIX  = riscv64-unknown-elf-
CC      = $(PREFIX)gcc
OBJCOPY = $(PREFIX)objcopy
OBJDUMP = $(PREFIX)objdump

# Compiler flags for bare-metal RV32I
CFLAGS  = -march=rv32i -mabi=ilp32 -ffreestanding -nostdlib
LDFLAGS = -T sim/link.ld

# Directories
SIM = sim
RTL = rtl

# Define phony targets (targets that aren't physical files)
.PHONY: all hex sim_run clean

# Default target runs everything
all: hex sim_run

# 1. Compile C and Assembly into ELF
$(SIM)/program.elf: $(SIM)/boot.s $(SIM)/main.c $(SIM)/link.ld
	$(CC) $(CFLAGS) $(LDFLAGS) $(SIM)/boot.s $(SIM)/main.c -o $(SIM)/program.elf

# 2. Extract raw binary from ELF
$(SIM)/program.bin: $(SIM)/program.elf
	$(OBJCOPY) -O binary $(SIM)/program.elf $(SIM)/program.bin

# 3. Generate Assembly dump (for debugging)
$(SIM)/program.asm: $(SIM)/program.elf
	$(OBJDUMP) -d $(SIM)/program.elf > $(SIM)/program.asm

# 4. Convert Binary to 32-bit Hex format
$(SIM)/program.hex: $(SIM)/program.bin $(SIM)/program.asm
	hexdump -v -e '1/4 "%08x\n"' $(SIM)/program.bin > $(SIM)/program.hex

hex: $(SIM)/program.hex

# Auto-generate filelist.txt to guarantee correct compilation order
$(SIM)/filelist.txt: $(RTL)/*.sv
	echo "$(RTL)/risc_ins_pkg.sv" > $(SIM)/filelist.txt
	ls $(RTL)/*.sv | grep -v "risc_ins_pkg.sv" >> $(SIM)/filelist.txt

# 5. Compile RTL and run Simulation
sim_run: $(SIM)/program.hex $(SIM)/filelist.txt
	iverilog -g2012 -o $(SIM)/riscv_tb.vvp -c $(SIM)/filelist.txt
	vvp $(SIM)/riscv_tb.vvp

# Clean up all generated files inside the sim folder
clean:
	rm -f $(SIM)/program.elf $(SIM)/program.bin $(SIM)/program.hex $(SIM)/program.asm $(SIM)/riscv_tb.vvp $(SIM)/waveform.vcd $(SIM)/filelist.txt