#include<stdio.h>

int main(){
    int marks;

    printf("enter marks :");
    scanf("%d",&marks);

    if(marks>=90 && marks<100){
        printf("A grade");
    }
    else if(marks>=70 && marks<90){
        printf("B grade");
    }
    else if(marks>=50 && marks<70){
        printf("C grade");
    }
    else if(marks>=30 && marks<50){
        printf("D grade");
    }
    else{
        printf("fail");
    }
    return 0;
}