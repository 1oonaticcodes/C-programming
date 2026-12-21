#include<stdio.h>

int main(){
    int x , y;

    printf("enter number a:");
    scanf("%d",&x);

    printf("enter number b:");
    scanf("%d",&y);

    printf("operations are:\n");
    printf("%d + %d = %d \n",x,y,(x+y));
    printf("%d - %d = %d \n",x,y,(x-y));
    printf("%d * %d = %d \n",x,y,(x*y));
    printf("%d / %d = %d \n",x,y,(x/y));
    printf("%d ^ %d = %d \n",x,y,(x%y));
    
    return 0;
}