#include <stdio.h>

void led_on (void){
    printf("led on \n");
}

void buzzer_on(void){
    printf("buzzer on \n");
}

void button_pressed(void (*action)(void)){
    printf("button pressed\n");
    action();
}

int main (void){
    button_pressed(led_on);
    button_pressed(buzzer_on);

    return 0;
}