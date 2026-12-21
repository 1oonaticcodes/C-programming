#include<stdio.h>

int main(){
    int age;
    printf("enter age:");
    scanf("%d",&age);

    if(age<13){
        printf("kid");
    }
    else if(age<20){
        printf("teen");
    }
    else if(age<60){
        printf("adult");
    }
    else if(age<80){
        printf("senior");
    }
    else{
        printf("error");
    }
    return 0;
}