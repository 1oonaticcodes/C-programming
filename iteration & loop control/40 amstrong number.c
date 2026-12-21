#include<stdio.h>

int main(){
    int num;
    printf("welcome to armstrong number printer\n");
    printf("enter a random number=");
    scanf("%d",&num);

    int sum = 0;
    int copy = num;

    while(copy > 0){
        int digit = copy % 10;
        sum += digit * digit * digit;
        copy /= 10;
    }

    if(sum == num){
        printf("%d is a armstrong number",num);
    }
    else{
        printf("%d is not a armstrong number",num);
    }
    return 0;
}