#pragma once

#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>

#include "types.hpp"
#include "status_register.hpp"
#include "address_map.h"
#include "memory.hpp"

class CPU {
private:
    Memory &mem; // Reference to the memory object
public:
    CPU(Memory &memory) : mem(memory) {}

    Word pc; // Program Counter
    Byte sp; // Stack Pointer
    Byte a;  // Accumulator
    Byte x;  // Index Register X
    Byte y;  // Index Register Y
    StatusRegister status; // Status Register

    void initialize();
    
    std::string dumpState() const {
        std::ostringstream oss;
        oss << std::hex << std::uppercase << std::setfill('0');

        oss << "PC:0x" << std::setw(4) << pc
            << " A:0x"  << std::setw(2) << static_cast<int>(a)
            << " X:0x"  << std::setw(2) << static_cast<int>(x)
            << " Y:0x"  << std::setw(2) << static_cast<int>(y)
            << " SP:0x" << std::setw(2) << static_cast<int>(AddressMap::StackBase | sp)
            << " Status:0x"  << std::setw(2) << static_cast<int>(status.raw);
        return oss.str();
    }
};