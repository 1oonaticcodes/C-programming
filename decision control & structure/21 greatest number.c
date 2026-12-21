#include<stdio.h>

int main(){
    int a , b, c;

    printf("enter number a:");
    scanf("%d",&a);

    printf("enter number b:");
    scanf("%d",&b);

    printf("enter number c:");
    scanf("%d",&c);

    if(a>b){
        if(a>c){
            printf("a is largest");
        }
        else{
            printf("c is the largest");
        }
    }
    else{
        if(b>c){
            printf("b is the largest");
        }
        else{
            printf("c is the largest");
        }
    }
    return 0;
}