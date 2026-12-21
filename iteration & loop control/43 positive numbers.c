#include<stdio.h>

int main(){
    int x;
    printf("welcome to positive number checker \n");

    do{
        printf("enter a number :");
        scanf("%d",&x);
    }while(x <= 0);

    printf("the number entered is a valid number");
    return 0;
}