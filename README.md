# 6502 Simulator

A MOS 6502 CPU simulator written in C++20, built from scratch as a learning project in low-level systems programming and emulation.

## Overview

This project simulates the 6502 microprocessor — the CPU behind systems like the Apple II, Commodore 64, and NES — at the instruction level. It's structured as a foundation for future work: once the CPU core is correct, the plan is to build an emulator for a real 6502-based system (currently targeting the Atari 2600).

## Project Phases

- [x] Project scaffolding (CMake, GoogleTest)
- [ ] Assembler
- [ ] Disassembler
- [ ] CPU simulator (fetch-decode-execute, full opcode table)
- [ ] Validation against golden reference logs (e.g. `nestest`-style cycle-by-cycle traces)
- [ ] System-level emulation (Atari 2600 or similar)

## Architecture

- **`Memory`** — flat 64KB addressable memory with `read`/`write`. Owned separately from the CPU so it can later be extended to route to memory-mapped I/O (as real 6502-based systems do).
- **`Cpu`** — holds registers (`A`, `X`, `Y`, `PC`, `SP`, status flags) and takes a `Memory&` reference rather than owning memory directly, mirroring how a real 6502 communicates over an address/data bus.
- **`AddressMap`** — named constants for fixed addresses (stack base, hardware vectors) instead of scattered magic numbers.

## Building

Requires CMake 3.16+ and a C++20 compiler (developed with `clang++` on macOS).

```bash
cmake -B build -S .
cmake --build build
./build/main
```

## Testing

Uses GoogleTest (`brew install googletest` on macOS).

```bash
cmake --build build --target run_tests
ctest --test-dir build
```

## Status

Early stage — core CPU/memory scaffolding in place, opcode implementation in progress.
