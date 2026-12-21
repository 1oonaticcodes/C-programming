#include<stdio.h>

int main(){
    int num;
    printf("enter number =");
    scanf("%d",&num);

    printf("%d is an absolute value",(num>0 ? num : -num));
    return 0;
}