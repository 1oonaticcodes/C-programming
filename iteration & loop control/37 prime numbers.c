#include<stdio.h>

int main(){
    int num;
    printf("enter number=");
    scanf("%d",&num);

    for(int i =2 ; i < num ; i++){
        if(num % i == 0){
            printf("the given number is not a prime number");
            return 0;
        }
    }
    printf("the number is a prime number");
    return 0;
}