#include<stdio.h>

int main(){
    const float MPK = 0.621371;
    // MPK is mile per kilometer

    long kms;

    printf("welcome to distance converter \n");
    printf("please enter kms :");
    scanf("%ld",&kms);

    long miles = kms * MPK;
    printf("miles = %ld",miles);
    return 0;
}