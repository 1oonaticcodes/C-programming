#include<stdio.h>

int main(){
    char num;
    char *ptr = &num;
    printf("welcome to showcasing characters using pointers \n");

    printf("please enter character :");
    scanf("%c",&num);

    printf("\n the value of character is : %c",*ptr);
    return 0;
}