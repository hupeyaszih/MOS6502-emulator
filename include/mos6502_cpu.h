#ifndef MOS6502_CPU_H
#define MOS6502_CPU_H

#include <stdint.h>

#include "mos6502_info.h"

struct mos6502_cpu {
    // REGISTERS
    uint8_t A, X, Y, S;
    uint8_t P; // flags
    uint16_t PC;

    // MEM
    uint8_t mem[MOS6502_MEM_SIZE]; // 65536 byte memory (64KiB)
};

struct mos6502_cpu *mos6502_cpu_create();
void mos6502_cpu_reset(struct mos6502_cpu *const cpu);
void mos6502_cpu_delete(struct mos6502_cpu *cpu);

#endif
