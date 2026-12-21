#include<stdio.h>

int main(){
    float x , y;
    float sum=0;
   
    printf("enter value of a:");
    scanf("%f",&x);

    printf("enter value of b:");
    scanf("%f",&y);

    sum=x * y;

    printf("product= %.2f",sum);
    return 0;
}