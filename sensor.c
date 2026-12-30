#include<stdio.h>
#include <stdint.h>

typedef struct {
    int16_t x;
    int16_t y;
    int16_t z;
}reading;

void readsensor(reading *c){
    c->x =100;
    c->y=-200;
    c->z=16384;
}

float to_g(float raw ){
    raw= raw / 16384.0;
    return raw;
}
int main (void){
    reading myreading = {0,0,0};
    printf("x=%d y=%d z=%d\n",myreading.x,myreading.y,myreading.z);

    readsensor(&myreading);
    printf("x=%d y=%d z=%d\n",myreading.x,myreading.y,myreading.z);

    printf("x=%.2f y=%.2f z=%.2f\n",to_g(myreading.x),to_g(myreading.y),to_g(myreading.z));

    return 0;
}