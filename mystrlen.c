#include <stdio.h>

int mystrlen (char*word){
    int length =0 ;

    while(word[length] !='\0' ){
        length ++;
    }
    return length;
}

int main(void){
    int length;
    char *word= "aman";
    length = mystrlen (word );
    printf("%d\n",length);

    word="embedded systems";
    length = mystrlen(word);
    printf("%d\n",length);

    word= "";
    length = mystrlen(word);
    printf("%d\n",length);

    return 0;
}