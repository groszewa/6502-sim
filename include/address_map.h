#pragma once

#include <cstddef>
#include "types.hpp"

namespace AddressMap {
    // Total addressable memory (16-bit address bus)
    constexpr size_t MemorySize = 0x10000; // 64KB

    // Stack is fixed to page 1 (0x0100 - 0x01FF)
    constexpr Word StackBase = 0x0100; // sp is OR'd with this to get the real address

    // Hardware vectors
    constexpr Word ResetVector = 0xFFFC; // + 0xFFFD (high byte)
}