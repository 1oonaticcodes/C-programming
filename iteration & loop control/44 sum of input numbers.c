#include<stdio.h>

int main(){
    int num;
    int sum = 0;
    printf("welcome to number adder \n");

    do{
        printf("please enter your number :");
        scanf("%d",&num);
        sum += num;
    }while(num != 0);

    printf("sum of all the numbers entered is : %d",sum);
    return 0;
}