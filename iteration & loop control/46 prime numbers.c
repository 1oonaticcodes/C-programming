#include<stdio.h>

int main(){
    int num;
    printf("enter number :");
    scanf("%d",&num);

    int i = 2;
    while(i < num){
        if(num % i == 0){
            printf("number entered is not prime");
            return 0;
        }
    }
    printf("number entered is prime");
    return 0;
}