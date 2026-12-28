#include<stdio.h>
#include<stdint.h>

int main (void){
    uint8_t high =32;
    uint8_t low =0;

    uint16_t result =0;
    result  =  (high<<8) | (low) ; 
    printf("result is %d\n",result);

return 0;
}