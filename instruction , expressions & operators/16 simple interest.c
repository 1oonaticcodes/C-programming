#include<stdio.h>

int main(){
    float time , principle , rate;

    printf("enter rate of loan:");
    scanf("%f",&rate);

    printf("enter principle of loan:");
    scanf("%f",&principle);

    printf("enter time of loan:");
    scanf("%f",&time);

    float interest=(principle*rate*time)/100.0;

    printf("\n interest is = %f",interest);
    return 0;
}