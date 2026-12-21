#include<stdio.h>

int main(){
    int num;
    int *ptr = &num;

    printf("welcome to showcasing of pointer");
    printf("\n please enter a number :");
    scanf("%d",&num);
    printf("the number is : %d",*ptr);
    return 0;
}