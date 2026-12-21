#include<stdio.h>
#include<limits.h>

int main(){
    unsigned int positive = UINT_MAX;
    int normal = INT_MAX;

    printf("max value of unsinged int is : %u",positive);
    printf("\n max value of normal int is : %d",normal);

    positive++;
    normal++;

    printf("\n values after breaking limits");
    
    printf("max value of unsinged int is : %u",positive);
    printf("\n max value of normal int is : %d",normal);

    return 0;
}