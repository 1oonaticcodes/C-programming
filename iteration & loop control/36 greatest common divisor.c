#include<stdio.h>

int main(){
    int first , second ;
    printf("WELCOME TO GCD CALCULATOR\n");
    printf("\nenter value of first integer  =");
    scanf("%d",&first);
    printf("\nenter value of second integer  =");
    scanf("%d",&second);

    int min = first > second ? first : second ;
    for(int i=min ; i>=1 ; i--){
        if(first % i == 0 && second % i == 0){
            printf("the gcd of %d and %d is %d",first,second,i);
            break;
        }
    }
    return 0;
}