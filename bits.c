#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint8_t value = 0;
    value = value | (1 << 3); // this will print 8 00001000
    printf("%d\n", value);
    value = value & ~(1<<3); // this now will print 0 since we turned off bit 3 00000000
    printf("%d\n",value);
    value = value ^ (1<<3); // used the xor operator in order to toggle the bit 3 
    printf("%d\n",value);
    value = value ^ (1<<3); 
    printf("%d\n",value);
    value = 255;
    value = value & ~(1<<3);
    printf("%d\n",value);
    return 0;
}