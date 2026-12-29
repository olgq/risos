#include <stdio.h>
#include "string.h"
#include <stdbool.h>
#include "console.h"
#include "screen.h"
#include "cpu.h"


const instr_t test_program[] = {
    {OP_SET,   2, 0},    // set 2 r0
    {OP_ADD,   3, 0},    // add 3 r0
    {OP_PRINT, 0, 0},    // print r0
    {OP_HALT,  0, 0},    // halt
};

void run_command(const char *line){
    if(line[0] == '\0'){
        return;
    }
    else if(strcmp(line, "help") == 0){
        printf("commands:\nhelp\nhello\ncoffee\nclear\n");
    }
    else if(strcmp(line, "hello") == 0){
        printf("Hello from risOS!\n");
    }
    else if(strcmp(line, "coffee") == 0){
        printf("One ristretto, coming up\n");
    }
    else if(strcmp(line, "clear") == 0){
        clear_screen();
    }
    else if(strcmp(line, "run") == 0){
        cpu_t cpu = {0};
        cpu_run(&cpu, test_program, 4);
    }
    else{
        printf("command unknown: %s\n", line);
    }
}




void app_main(void)
{
    console_setup();
    draw_header();

    char line[LINE_MAX_LEN];
    while (true){
        printf("risos> ");
        read_line(line, LINE_MAX_LEN);
        run_command(line);
    }
}
