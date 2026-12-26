#include <stdio.h>
#include "driver/uart.h"
#include "driver/uart_vfs.h"


#define LINE_MAX_LEN 64

void console_setup(void){
    setvbuf(stdin, NULL, _IONBF, 0);
    setvbuf(stdout, NULL, _IONBF, 0);   // new: show output right away, even without \n
    ESP_ERROR_CHECK(uart_driver_install(CONFIG_ESP_CONSOLE_UART_NUM, 256, 0, 0, NULL, 0));
    uart_vfs_dev_use_driver(CONFIG_ESP_CONSOLE_UART_NUM);
}

void read_line(char *line, int max){
    int i;

    for(i = 0; i < max - 1; i++){
        int c = getchar();
        

        if(c == '\n' || c == '\r'){
            break;
        }

        line[i] = c;
        putchar(c);
    }
    line[i] = '\0';
    putchar('\n');
}


void app_main(void)
{
    console_setup();
    printf("Welcome to risOS\n");
    
    char line[LINE_MAX_LEN];
    while (true){
        printf("risos>> ");
        read_line(line, LINE_MAX_LEN);
        printf("%s\n", line);
    }
}
