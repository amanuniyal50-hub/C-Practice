#include <stdio.h>
#define SIZE 4

typedef struct{
    int data[SIZE];
    int head;
    int tail;
}RingBuffer;

void buffer_put(RingBuffer *rb, int value){
    rb->data[rb->head] = value;
    rb->head = (rb->head +1) % SIZE ;
}
int buffer_get (RingBuffer *rb){
    int x=rb->data[rb->tail];
    rb->tail = (rb->tail +1) %SIZE;
    return x;
}

int main(void){
    RingBuffer rb = {0};
    buffer_put(&rb, 10);
    buffer_put(&rb, 11);
    buffer_put(&rb, 12);
    

    int bg= buffer_get(&rb);
    int bg2=buffer_get(&rb);
    int bg3=buffer_get(&rb);

    printf("head = %d\n", rb.head);
    printf("tail = %d\n", rb.tail);
    printf("first value =%d\n",bg);
    printf("second value =%d\n",bg2);
    printf("third value =%d\n",bg3);

    buffer_put(&rb, 13);
    buffer_put(&rb, 14);
    int bg4=buffer_get(&rb);
    int bg5=buffer_get(&rb);
    printf("fourth value =%d\n",bg4);
    printf("fifth value =%d\n",bg5);

    for (int i = 0; i < SIZE; i++){
        printf("data[%d] = %d\n", i, rb.data[i]);
    }

    return 0;
}
