#include "memory.hpp"

// Fill the memory with a repeating pattern for testing purposes
Memory::Memory() {
    constexpr std::array<Byte, 4> pattern = {0xde, 0xad, 0xbe, 0xef};
    for (size_t i = 0; i < data.size(); ++i) {
        data[i] = pattern[i % pattern.size()];
    }
}

Byte Memory::read(Word address) const {
    return data[address];
}

void Memory::write(Word address, Byte value) {
    data[address] = value;
}