#include<stdio.h>

void swap(int *a,int *b){
    int c= *a;
    *a= *b;
    *b= c;
}
int main (void){
    int numbers[] = {1,2,3,4,5};
    int size = sizeof(numbers)/sizeof(numbers[0]);

    int left =0;
    int right =size-1;

    while (left < right){
        swap(&numbers[left],&numbers[right]);
        left++;
        right--;
    }

    for(int i=0 ; i<size ; i++){
        printf(" %d",numbers[i]);
    }
    printf("\n");

    return 0;
}