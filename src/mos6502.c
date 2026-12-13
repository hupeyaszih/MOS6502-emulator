#include "mos6502.h"
#include "mos6502_cpu.h"
#include <stdlib.h>

uint8_t mos6502_set_flag(enum flags flag_to_enable, uint8_t flags){
    return flags | (1u << flag_to_enable);
}

uint8_t mos6502_clear_flag(enum flags flag_to_clear, uint8_t flags) {
    return flags & ~(1u << flag_to_clear);
}

bool mos6502_check_flag(enum flags flag_to_check, uint8_t flags) {
    return (flags & (1u << flag_to_check)) != 0;
}

const char *mos6502_get_reg_name(enum reg reg) {
    switch (reg) {
        case REG_A:  return "A";
        case REG_X:  return "X";
        case REG_Y:  return "Y";
        case REG_PC: return "PC";
        case REG_S:  return "S";
        case REG_P:  return "P";
        default:     return "UNKNOWN";
    }
}




// MEM
void mos6502_bus_write(struct mos6502_cpu *const cpu, uint16_t addr, uint8_t value) {
    cpu->mem[addr] = value;
}

uint8_t mos6502_bus_read(const struct mos6502_cpu *const cpu, uint16_t addr) {
    return cpu->mem[addr];
}

// CPU
struct mos6502_cpu *mos6502_cpu_create() {
    struct mos6502_cpu *cpu = calloc(1, sizeof(struct mos6502_cpu));
    return cpu;
}

void mos6502_cpu_reset(struct mos6502_cpu *const cpu) {
    cpu->A = 0;
    cpu->X = 0;
    cpu->Y = 0;
    cpu->S = 0;
    cpu->PC = 0;
    cpu->P = MOS6502_DEFAULT_FLAGS;
}

void mos6502_cpu_delete(struct mos6502_cpu *cpu) {
    free(cpu);
}
