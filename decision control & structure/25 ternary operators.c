#include<stdio.h>

int main(){
    int first , second;

    printf("enter number a=");
    scanf("%d",&first);

    printf("enter number b=");
    scanf("%d",&second);

    int min = first < second ? first : second;
    printf("minimum of two is = %d",min);

    return 0;
}
