#include<stdio.h>

int square(int);

int main(){
    int num;
    printf("welcome to number squarer \n");
    printf("enter value of number :");
    scanf("%d",&num);
    printf("\n the square of %d number is : %d",num,square(num));
}

int square(int num){
    return num * num;
}