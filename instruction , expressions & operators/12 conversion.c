#include<stdio.h>

int main(){
    int num;

    printf("enter number:");
    scanf("%d",&num);

    printf("normal value= %d\n",num);
    printf("float converted value= %f",(float) num);

    return 0;
}