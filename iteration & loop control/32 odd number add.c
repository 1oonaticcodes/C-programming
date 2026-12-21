#include<stdio.h>

int main(){
    int i=1;
    int num;
    int sum=0;
    printf("enter number:");
    scanf("%d",&num);
    
    while(i<=num){
      sum += i;
      i += 2;
    }
    printf("sum of odd numbers =%d", sum);
    return 0;
}