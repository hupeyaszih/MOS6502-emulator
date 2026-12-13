#include <stdio.h>
#include "mos6502.h"
#include "mos6502_cpu.h"

int main() {
    printf("Hello from mos6502-emulator (C)!\n");
    struct mos6502_cpu *cpu = mos6502_cpu_create();

    mos6502_bus_write(cpu, 65535, 10);
    printf("%d\n", mos6502_bus_read(cpu, 65535));

    mos6502_cpu_delete(cpu);
    return 0;
}
