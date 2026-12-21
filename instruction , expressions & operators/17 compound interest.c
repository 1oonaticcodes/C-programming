#include<stdio.h>
#include<math.h>

int main(){
    float time , principle , rate;

    printf("enter rate of loan:");
    scanf("%f",&rate);

    printf("enter principle of loan:");
    scanf("%f",&principle);

    printf("enter time of loan:");
    scanf("%f",&time);

    float interest = principle*((1+rate)/100 , time);

    printf("\n interest is = %f",interest);
    return 0;
}