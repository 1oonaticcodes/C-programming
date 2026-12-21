#include<stdio.h>

int main(){
    int num ;
    printf("welcome to positive n umber adder\n");
    int sum =0;

    do{
        printf("enter number :");
        scanf("%d",&num);
        if(num<0)continue;
        sum += num;
    }while(num != 0);

    printf("the sum of numbers added is %d",sum);
    return 0;
}