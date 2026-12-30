#include <stdio.h>
#include <signal.h>

volatile int pressed = 0;

void on_press(int sig) {
    (void)sig;       // we don't use this
    pressed = 1;
}

int main(void) {
    signal(SIGINT, on_press);
    printf("Waiting for the button...\n");
    while (pressed == 0) {
    }
    printf("Button pressed!\n");
    return 0;
}