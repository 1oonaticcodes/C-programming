#include<stdio.h>

int main(){
    float x , y;
    char opr;
    float res;
    int invalid = 0;

    printf("enter number 1 :");
    scanf("%f",&x);

    printf("enter operator(+,-,/,*):");
    scanf("  %c", &opr);

    printf("\n enter number 2 :");
    scanf("%f",&y);

    switch (opr){
        case '+' : res = x + y;
        break;

        case '-' : res = x - y;
        break;

        case '*' : res = x * y;
        break;

        case '/' : res = x / y;
        break;

        default : invalid =1;
        break;
    }
    if(invalid == 0){
      printf("answer: %.2f",res);
    }
    return 0;
}