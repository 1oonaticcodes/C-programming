#include<stdio.h>

int main(){
  int num;
  
  while(1){
    printf("\nenter number :");
    scanf("%d",&num);
    
    if(num == -1)break;
    printf("square of %d is %d",num,num*num);
  }
  return 0;
}