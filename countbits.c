#include<stdio.h>
#include<stdint.h>
int main (void){
    uint8_t value;
    value = 128;
    int count =0;
    for (int i=0;i<=7;i++){
        if(value & (1<<i)){
            count ++;
        }
    }
    printf("%d bits are on \n",count);
return 0;
}