#include <stdio.h>
#define SIZE 4

typedef struct{
    int data[SIZE];
    int head;
}RingBuffer;

void buffer_put(RingBuffer *rb, int value){
    rb->data[rb->head] = value;
    rb->head = (rb->head +1) % SIZE ;
}

int main(void){
    RingBuffer rb = {0};
    buffer_put(&rb, 10);
    buffer_put(&rb, 11);
    buffer_put(&rb, 12);
    buffer_put(&rb, 13);
    buffer_put(&rb, 14);

    for (int i = 0; i < SIZE; i++){
        printf("data[%d] = %d\n", i, rb.data[i]);
    }
    printf("head = %d\n", rb.head);

    return 0;
}
