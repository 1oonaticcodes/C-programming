#include<stdio.h>

void min_max(int* , int* , int* , int*);

int main(){
    int first , second , min , max;
    printf("welcome to finding minimum and maximum values \n");
    printf("please enter first number :");
    scanf("%d",&first);
    printf("please enter second number :");
    scanf("%d",&second);

    min_max(&first , &second , &min , &max);
    printf("between %d and %d , the minimum is %d and maximum is %d",first,second,min,max);
   return 0;
}

void min_max(int *a , int *b , int *min , int *max){
    if(*a < *b){
        *min = *a;
        *max = *b;
    }
    else{
        *min = *b;
        *max = *a;
    }
}