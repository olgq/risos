#pragma once

typedef struct {
    int op;
    int value;
    int reg;
}instr_t;

typedef struct
{
    int reg[4];
    int pc;
} cpu_t;


enum{
    // DATA AND MATH
    OP_SET = 0x10,
    OP_ADD = 0x11,
    
    // TALKING TO RISOS
    OP_PRINT = 0X30,


    //CONTROL
    OP_HALT = 0XFF,
};

void cpu_run(cpu_t *cpu, const instr_t *program, int length);