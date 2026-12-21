#include<stdio.h>

int main(){
    int n , i=0;
    printf("multiplication table");
    printf("\n enter number:");
    scanf("%d",&n);

    while(i<=10)
    {
      printf("%d X %d = %d \n",n,i,n*i);
      i++;  
    }
    return 0;
}