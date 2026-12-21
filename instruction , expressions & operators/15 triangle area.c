#include<stdio.h>

int main(){
    int b,h;

    printf("enter height of triangle:");
    scanf("%d",&h);

    printf("enter base of triangle:");
    scanf("%d",&b);

    float area=0.5*b*h;
    printf("area of triangle is= %.2f",area);
}