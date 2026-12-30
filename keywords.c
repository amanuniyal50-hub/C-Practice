#include <stdio.h>

void press_button (void) {
   static int count =0;
   count = count +1;
   printf("%d\n",count);
}

int main (void){
    press_button();
    press_button();
    press_button();
    
    const int sensor_scale= 16384;
    printf("%d\n",sensor_scale);
    return 0;
}