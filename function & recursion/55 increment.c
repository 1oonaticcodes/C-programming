#include<stdio.h>

void increment(int);

int main(){
    int num;
    printf("welcome to showing call by value");
    printf("\n enter value :");
    scanf("%d",&num);

    printf("\n before : value of num is %d",num);
    increment (num);
    printf("\n after : value of num is %d",num);
    return 0;
}

void increment(int a){
    printf("\n in function before : value of a is %d",a);
    a++;
    printf("\n in function after : value of a is %d",a);
}