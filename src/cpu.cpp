#include "cpu.hpp"

void CPU::initialize() {
    // Initialize CPU state
    a = 0;
    x = 0;
    y = 0;
    sp = 0xff; // simplified reset value — real hardware uses 0xFD (FIXME)
    status.raw = 0x20; // Set unused flag to 1
    status.flags.interrupt_disable = 1; // Disable interrupts

    Word low_byte = mem.read(AddressMap::ResetVector);
    Word high_byte = mem.read(AddressMap::ResetVector + 1);
    pc = (high_byte << 8) | low_byte;

    std::cout << "Initialized CPU : " << dumpState().c_str()  << std::endl;
}