#include<stdio.h>

int main(){
    int i=1 , fact=1 , num=2 ;

    printf("enter number :");
    scanf("%d",&num);

    while(i<=num){
      fact *= i;
      i++;
    }
    printf("\n factorial of the number is : %d",fact);
    return 0;
}