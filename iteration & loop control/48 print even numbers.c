#include<stdio.h>

int main(){
    int max;
    printf("enter the number till even values to be printed :");
    scanf("%d",&max);
    
    for(int i=0 ; i <= max ; i++){
        if(i % 2 == 1)continue;
        printf("%d ",i);
    }
    return 0;
}