#include<stdio.h>

int main(){
    float farenheit;
    printf("welcome to temperature converter \n");

    printf("enter temperature in farenheit :");
    scanf("%f",&farenheit);
 
    float celsius = (farenheit-32) * 5/9;
    printf("celsius = %f",celsius);
    return 0;
}