#include<stdio.h>
 int main (void){
    char *word = "aman";
    printf("%p\n",word);
    printf("%c\n",word[0]);
    printf("%c\n",word[1]);
    printf("%s\n",word);
    printf("%s\n", word + 1);

    int speed =10;
    int *p = &speed;
    *p = 50;
    printf("%d\n",speed);

    char *word2 ="hello"; 
    word2="bye";
    printf("%s\n",word2);

    char text[]= "hello";
    text[0]='b';
    text[1]='y';
    text[2]='e';
    text[3]='\0';
    printf("[%s]\n",text);

    return 0;
 }