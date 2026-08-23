#pragma once

#include "types.hpp"

union StatusRegister {
    struct {
        Byte carry_flag : 1;
        Byte zero_flag : 1;
        Byte interrupt_disable : 1; 
        Byte decimal_mode : 1;
        Byte break_command : 1;
        Byte unused : 1;
        Byte overflow_flag : 1;
        Byte negative_flag : 1;
    } flags;
    Byte raw;

    StatusRegister() : raw(0x20) {}
};