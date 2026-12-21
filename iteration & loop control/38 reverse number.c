#include<stdio.h>

int main(){
    int num;
    printf("enter number =");
    scanf("%d",&num);

    int reverse = 0;
    int copy = num;

    while(copy > 0){
      reverse = (reverse * 10) + (copy % 10);
      copy /= 10;
    }
    printf("reverse of %d is %d", num , copy);
    return 0;
}