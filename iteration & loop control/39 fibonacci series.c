#include<stdio.h>

int main(){
    int num;
    printf("welcome to fibonacci series \n");
    printf("enter number till series to print :");
    scanf("%d",&num);

    printf("series= ");
    printf(" 0");

    if(num > 0){
        printf(" 1");
    }

    int prev = 0;
    int next = 1;

    while(next <= num){
        int temp = prev + next;
        printf(" %d",temp);

        prev = next;
        next = temp;
    }
    return 0;
}