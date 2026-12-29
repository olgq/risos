#include <stdio.h>
#include "cpu.h"


void cpu_run(cpu_t *cpu, const instr_t *program, int length){
    while (cpu->pc < length){
        instr_t ins = program[cpu->pc];
        cpu->pc ++;
        int op = ins.op;
        int reg = ins.reg;
        int val = ins.value;

        switch (op)
        {
        case OP_ADD:
            cpu->reg[reg] += val; 
            break;
        case OP_SET:
            cpu->reg[reg] = val;            
            break;
        case OP_PRINT:
            printf("%d\n", cpu->reg[reg]);
            break;
        case OP_HALT:
            return;
        default:
            printf("unknown instruction");
            return;
        }
    }
}