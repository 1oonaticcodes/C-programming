#include<stdio.h>

int main(){
    float pi=3.14;
    int r,a;

    printf("enter value of radius=");
    scanf("%f",&r);

    a=pi*r*r;
    printf("area of circle is %d",a);
    return 0;
}