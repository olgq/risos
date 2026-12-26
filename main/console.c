#include <stdio.h>
#include "driver/uart.h"
#include "driver/uart_vfs.h"
#include "console.h"

void console_setup(void){
    setvbuf(stdin, NULL, _IONBF, 0);
    setvbuf(stdout, NULL, _IONBF, 0);   // new: show output right away, even without \n
    ESP_ERROR_CHECK(uart_driver_install(CONFIG_ESP_CONSOLE_UART_NUM, 256, 0, 0, NULL, 0));
    uart_vfs_dev_use_driver(CONFIG_ESP_CONSOLE_UART_NUM);
}

static void handle_backspace(int *i){
    if((*i) > 0){
        (*i)--;
        printf("\b \b");
    }
    
}

void read_line(char *line, int max){
    int i;

    for(i = 0; i < max - 1;){
        int c = getchar();
        if(c == 127 || c == '\b'){
            handle_backspace(&i);
            continue;
        }

        if(c == '\n' || c == '\r'){
            break;
        }

        line[i] = c;
        putchar(c);
        i++;
    }
    line[i] = '\0';
    putchar('\n');
}