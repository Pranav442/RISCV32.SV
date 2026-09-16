# RV32I SystemVerilog CPU

This project is a RV32I CPU implemented in SystemVerilog. The design focuses on a small single-cycle processor that can fetch instructions from ROM, decode them, execute ALU or memory operations, write back results, and interact with a data memory block.

The implementation is organized as a set of synthesizable RTL modules and is verified with a simple bare-metal program built from C and assembly sources in the `sim/` directory.

## 1. Project Overview

The project was built to explore:

- RISC-V instruction decoding
- Register file design
- Program counter and branch/jump control
- ALU and control-unit design
- Data memory and store/load handling
- Bare-metal software execution using a generated program.hex image

## 2. Current Implementation Status

The processor currently implements a practical subset of the RV32I ISA, centered around a single-cycle datapath.

### Implemented blocks

- `CPU.sv` — top-level CPU module
- `ProgramCounter.sv` — PC register and next-address control
- `InstructionROM.sv` — instruction memory loaded from `program.hex`
- `InsDecoder.sv` — decode of opcode, registers, function fields, immediate values
- `ControlUnit.sv` — control signals for ALU source, memory access, register writes, jumps, and branches
- `ALUDecoder.sv` — ALU operation decoding from opcode and funct fields
- `ALUnit.sv` — arithmetic, logic, shift, and comparison operations
- `RegisterBank.sv` — 32x32 register file with x0 hardwired to zero
- `DataMemory.sv` — memory array for data storage
- `StoreUnit.sv` — byte/halfword/word store and load sign/zero extension logic
- `risc_ins_pkg.sv` — instruction and control enums used across the design
- `TestBench.sv` — simulation harness for waveform output and checking results

## 3. Supported Instruction Set

The current design supports the following main instruction families.

### Arithmetic and logic instructions

* R-Type: `add`, `sub`, `sll`, `slt`, `sltu`, `xor`, `srl`, `sra`, `or`, `and`
* I-Type: `addi`, `slti`, `sltiu`, `xori`, `ori`, `andi`, `slli`, `srli`, `srai`

### Branch instructions

- `beq`
- `bne`
- `blt`
- `bge`
- `bltu`
- `bgeu`

### Jump instructions

- `jal`
- `jalr`

### Upper-immediate instructions

- `lui`
- `auipc`

### Load/store instructions

- Load: `lb`, `lh`, `lw`, `lbu`, `lhu`
- Store: `sb`, `sh`, `sw`

### Notes

- `fence`, `ecall`, `ebreak`, and other privileged/system instructions are not implemented in this version.
- The design is a reduced RV32I subset suitable for learning and simple embedded software.
- The core is best described as a simple single-cycle scalar CPU, not a full pipelined or superscalar processor.

## 4. Microarchitecture Summary

The CPU follows a classic single-cycle datapath:

1. `ProgramCounter` holds the current instruction address.
2. `InstructionROM` provides the instruction from memory.
3. `InsDecoder` extracts opcode, register numbers, funct fields, and immediates.
4. `ControlUnit` asserts the necessary control signals based on the decoded opcode.
5. `RegisterBank` reads the register operands.
6. `ALUDecoder` selects the correct ALU operation.
7. `ALUnit` performs the arithmetic or logic function.
8. `StoreUnit` handles data-memory load/store byte enable and alignment.
9. `DataMemory` stores and loads words/bytes.
10. `RegisterBank` writes the result back to the destination register.
11. `ProgramCounter` updates for sequential execution or branch/jump addresses.

This creates a compact but understandable single-cycle datapath ideal for teaching computer architecture.

## 5. File and Folder Structure

```text
riscv32/
├── Makefile
├── README.md
├── architecture/
│   └── rv32.drawio
├── rtl/
│   ├── README.md
│   ├── ALUDecoder.sv
│   ├── ALUnit.sv
│   ├── ControlUnit.sv
│   ├── CPU.sv
│   ├── DataMemory.sv
│   ├── InsDecoder.sv
│   ├── InstructionROM.sv
│   ├── ProgramCounter.sv
│   ├── RegisterBank.sv
│   ├── StoreUnit.sv
│   ├── TestBench.sv
│   └── risc_ins_pkg.sv
├── sim/
│   ├── boot.s
│   ├── filelist.txt
│   ├── link.ld
│   ├── main.c
│   ├── program.asm
│   ├── waveform.vcd
│   └── riscv_tb.vvp
└── project.sigasi
```

## 6. Build and Simulation Flow

The build flow is driven by the root `Makefile`.

### Typical workflow

```bash
make clean
make
```

### What the Makefile does

- Compiles the C and assembly bare-metal program into an ELF
- Produces a raw binary and disassembly dump
- Converts the binary into `program.hex`
- Builds the SystemVerilog modules with `iverilog`
- Runs the simulation and produces waveform data

## 7. What Has Been Implemented

A clear summary of the implemented CPU features is:

- 32-bit register file
- 32-bit program counter
- instruction ROM from compiled HEX file
- branch target and jump target logic
- ALU with arithmetic, logic, shift, and comparison support
- immediate generator for I/S/B/U/J types
- memory read/write interface
- store/load alignment and sign extension
- single-cycle execution model
- simulation with waveform output for debugging

## 8. What Is Not Yet Implemented

To be transparent, the following are still missing or limited:

- full RV32I ISA compliance
- privilege modes and CSR support
- multiplication/division instructions
- pipeline stages
- hazard detection and forwarding
- caches
- memory protection and exception handling
- interrupts
- branch prediction
- testing with a broad instruction suite
