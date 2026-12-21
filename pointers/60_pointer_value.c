#include<stdio.h>

int main(){
    int num = 7;
    int *ptr = &num;
    
    printf("value of number before pointer : %d",num);
    *ptr = 78;
    printf("\n value of number after pointer : %d",num);
    return 0;
}