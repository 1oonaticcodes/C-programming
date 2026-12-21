#include<stdio.h>

int main(){
    int num;
    printf("welcome to palidrome checker \n");
    printf("enter value =");
    scanf("%d",&num);

    int reverse = 0;
    int copy = num;
    while(copy > 0){
        reverse = (reverse * 10) + (copy % 10);
        copy /= 10;
    }

    if(reverse = num){
        printf("the following number is palidrome");
    }
    else{
        printf("the following number is not a palidrome");
    }
    return 0;
}