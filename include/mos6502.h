#ifndef MOS6502_H
#define MOS6502_H

#include <stdint.h>
#include <stdbool.h>

#include "mos6502_cpu.h"

enum reg {
    REG_A,  // 8  bit - Accumulator
    REG_X,  // 8  bit
    REG_Y,  // 8  bit
    REG_PC, // 16 bit - Program Counter
    REG_S,  // 8  bit - Stack Pointer
    REG_P,  // 8  bit - Status
};

#define MOS6502_DEFAULT_FLAGS 0b00000100
enum flags {
    FLAG_C,      // Bit 0 - Carry
    FLAG_Z,      // Bit 1 - Zero
    FLAG_I,      // Bit 2 - Interrupt Disable
    FLAG_D,      // Bit 3 - Decimal
    FLAG_B,      // Bit 4 - Break
    FLAG_UNUSED, // Bit 5 - Always Set
    FLAG_V,      // Bit 6 - Overflow
    FLAG_N,      // Bit 7 - Negative
};

uint8_t mos6502_set_flag(enum flags flag_to_enable, uint8_t flags); // use to change a flag; returns new flag bits
                                                                    //
                                                                    // example:
                                                                    //     uint8_t mos6502_flags = MOS6502_DEFAULT_FLAGS;
                                                                    //     mos6502_flags = mos6502_set_flag(FLAG_C, mos6502_flags);
uint8_t mos6502_clear_flag(enum flags flag_to_clear, uint8_t flags);

bool mos6502_check_flag(enum flags flag_to_check, uint8_t flags);

const char *mos6502_get_reg_name(enum reg reg); // returns the given register's name


// MEM
void mos6502_bus_write(struct mos6502_cpu *const cpu, uint16_t addr, uint8_t value);
uint8_t mos6502_bus_read(const struct mos6502_cpu *const cpu, uint16_t addr);
#endif
