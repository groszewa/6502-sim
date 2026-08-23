#include <iostream>
#include "cpu.hpp"

int main() {
    Memory memory;
    memory.write(AddressMap::ResetVector, 0x00); // Low byte of reset vector
    memory.write(AddressMap::ResetVector + 1, 0x80); // High
    CPU cpu(memory);
    cpu.initialize();
    return 0;
}