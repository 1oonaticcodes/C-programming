#include<stdio.h>

int main(){ 
    int first , second;
    printf("welcome to lcm calculator \n __________________\n");
    printf("enter value of first integer=");
    scanf("%d",&first);
    printf("enter value of second integer=");
    scanf("%d",&second);

    int min = first > second ? first : second;
    int max = first * second;

    for(int i = min ; i <= max ; i++){
        if(i % first == 0 && i % second == 0){
            printf("lcm of integers %d and %d is %d",first,second,i);
            break;
        }
    }


    return 0;
}