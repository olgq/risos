#include <stdio.h>
#include "screen.h"

#define BAR_WIDTH 50

static void draw_border(const char *left, const char *right){
    printf("%s", left);
    for(int i = 0; i < BAR_WIDTH; i++){
        printf("─");
    }
    printf("%s\n", right);
}

void draw_header(void){
    printf("\033[2J\033[H");       // clear the screen, go to the top left
    printf("\033[36m");            // cyan
    draw_border("┌", "┐");
    printf("│ %-*s │\n", BAR_WIDTH - 2, "risOS       --:--       WiFi: off       BT: off");
    draw_border("└", "┘");
    printf("\033[0m");             // back to the normal colour
    printf("\033[4r\033[4;1H");    // scroll only from line 4 down, and go there
}

void clear_screen(void){
    printf("\033[4;1H");
    printf("\033[J");
}