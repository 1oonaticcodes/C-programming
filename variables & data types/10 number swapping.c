#include<stdio.h>

int main(){
    int a,b,temp;

    printf("enter value of a=");
    scanf("%d",&a);
    printf("enter value of b=");
    scanf("%d",&b);

    // swapping

    temp=a;
    a=b;
    b=temp;

    printf("numbers are = %d %d",a,b);
return 0;
}