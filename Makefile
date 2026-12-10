# Toolchain definitions
PREFIX  = riscv64-unknown-elf-
CC      = $(PREFIX)gcc
OBJCOPY = $(PREFIX)objcopy
OBJDUMP = $(PREFIX)objdump
NM	    = $(PREFIX)nm

# Compiler flags for bare-metal RV32I
CFLAGS  = -march=rv32i_zicsr -mabi=ilp32 -ffreestanding -nostdlib
LDFLAGS = -T sim/link.ld

# Directories
SIM = sim
RTL = rtl
OBJ_DIR = obj_dir

# Path to your cloned riscv-tests/isa folder
RISCV_TESTS_DIR = riscv-tests/isa
VERILATOR_FLAGS = -Wall -Wno-EOFNEWLINE -Wno-IMPORTSTAR -Wno-WIDTHEXPAND -Wno-UNUSEDSIGNAL \
				   -Wno-UNUSEDPARAM -Wno-UNUSED -Wno-DECLFILENAME -Wno-CASEINCOMPLETE \
				   -GRESET_PC=32\'h80000000 --trace -cc

.PHONY: all hex sim_run verilator_build test_one test_all clean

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
$(SIM)/filelist_verilator.txt: $(RTL)/*.sv
	echo "$(RTL)/risc_ins_pkg.sv" > $(SIM)/filelist_verilator.txt
	ls $(RTL)/*.sv | grep -v "risc_ins_pkg.sv" | grep -v "TestBench.sv">> $(SIM)/filelist_verilator.txt

# 5. Compile RTL and run Simulation
sim_run: $(SIM)/program.hex $(SIM)/filelist.txt
	iverilog -g2012 -o $(SIM)/riscv_tb.vvp -c $(SIM)/filelist.txt
	vvp $(SIM)/riscv_tb.vvp

# Build Verilator model ONCE with RESET_PC = 0x80000000
$(OBJ_DIR)/VCPU: $(SIM)/filelist_verilator.txt $(SIM)/sim_riscv_tests.cpp $(RTL)/*.sv
	verilator $(VERILATOR_FLAGS) -f $(SIM)/filelist_verilator.txt \
		--exe $(SIM)/sim_riscv_tests.cpp --top-module CPU
	$(MAKE) -j -C $(OBJ_DIR) -f VCPU.mk VCPU

verilator_build: $(OBJ_DIR)/VCPU

# Run a single test WITH waveform dump:  make test_one TEST=rv32ui-p-add
TEST ?= rv32ui-p-simple
test_one: $(OBJ_DIR)/VCPU
	@elf="$(RISCV_TESTS_DIR)/$(TEST)"; \
	tohost=$$($(NM) "$$elf" | awk '$$3=="tohost"{print $$1}'); \
	$(OBJCOPY) -O binary "$$elf" $(SIM)/test.bin; \
	hexdump -v -e '1/4 "%08x\n"' $(SIM)/test.bin > $(SIM)/test.hex; \
	printf "%-22s (tohost=0x%s): " "$(TEST)" "$$tohost"; \
	./$(OBJ_DIR)/VCPU +PROGRAM=$(SIM)/test.hex --tohost="$$tohost" --vcd=$(SIM)/$(TEST).vcd

# Run the entire rv32ui-p-* suite
test_all: $(OBJ_DIR)/VCPU
	@pass=0; fail=0; \
	for elf in $(RISCV_TESTS_DIR)/rv32ui-p-*; do \
		case "$$elf" in *.dump) continue ;; esac; \
		name=$$(basename "$$elf"); \
		tohost=$$($(NM) "$$elf" | awk '$$3=="tohost"{print $$1}'); \
		$(OBJCOPY) -O binary "$$elf" $(SIM)/test.bin; \
		hexdump -v -e '1/4 "%08x\n"' $(SIM)/test.bin > $(SIM)/test.hex; \
		printf "%-22s " "$$name"; \
		if ./$(OBJ_DIR)/VCPU +PROGRAM=$(SIM)/test.hex --tohost="$$tohost"; then \
			pass=$$((pass + 1)); \
		else \
			fail=$$((fail + 1)); \
		fi; \
	done; \
	echo "----------------------------------------"; \
	echo "Passed: $$pass | Failed: $$fail"

clean:
	rm -rf $(OBJ_DIR) $(SIM)/program.elf $(SIM)/program.bin $(SIM)/program.hex $(SIM)/program.asm \
	       $(SIM)/riscv_tb.vvp $(SIM)/waveform.vcd $(SIM)/filelist.txt $(SIM)/filelist_verilator.txt \
	       $(SIM)/test.bin $(SIM)/test.hex $(SIM)/*.vcd