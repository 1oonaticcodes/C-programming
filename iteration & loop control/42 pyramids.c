#include<stdio.h>

int main(){
    int num;
    printf("welcome to pyramid printing pattrens \n");
    printf("enter number of rows to print :");
    scanf("%d",&num);

    printf("right half pyramid \n");
    int i, j;
    for(i=1 ; i<=num ; i++){
        for(j=0 ; j<i ; j++){
            printf("* ");
        }
        printf("\n");
    }

    printf("\n reverse right half pyramid \n");
    for(i=num ; i>=1 ; i--){
        for(j=0 ; j<i; j++){
            printf("* ");
        }
        printf("\n");
    }

    printf("left half pyramid \n");
    int k;
    for(i=1 ; i<=num ; i++){
        for(k=0 ; k<num - i; k++){
            printf("  ");
        }
        for(j=0 ; j<i ; j++){
            printf("* ");
        }
        printf("\n");
    }


    return 0;
}