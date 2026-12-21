#include<stdio.h>

int main(){
    int num;
    printf("enter the value of number=");
    scanf("%d",&num);

    int sum=0;
    int copy = num;

    while(num>0){
        sum += num % 10;
        num /= 10;
    }
    printf("the sum of digits of %d is %d",copy,sum);
    return 0;
}