#include <stdio.h>
#include "string.h"
#include <stdbool.h>
#include "console.h"



void run_command(const char *line){
    if(line[0] == '\0'){
        return;
    }
    else if(strcmp(line, "help") == 0){
        printf("commands:\nhelp,\nhello,\ncoffee\n");
    }
    else if(strcmp(line, "hello") == 0){
        printf("Hello from risOS!\n");
    }
    else if(strcmp(line, "coffee") == 0){
        printf("One ristretto, coming up\n");
    }
    else{
        printf("command unknown: %s\n", line);
    }   
}


void app_main(void)
{
    console_setup();
    printf("Welcome to risOS\n");
    
    char line[LINE_MAX_LEN];
    while (true){
        printf("risos>> ");
        read_line(line, LINE_MAX_LEN);
        //printf("%s\n", line); //print input line 
        run_command(line);
    }
}
