#pragma once

#include <array>
#include "types.hpp"
#include "address_map.h"

class Memory {
protected:
    std::array<Byte, AddressMap::MemorySize> data{};
public:
    Memory();
    Byte read(Word address) const;
    void write(Word address, Byte value);
};