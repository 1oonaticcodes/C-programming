#include<stdio.h>

int main(){
    int arr[10];
    printf("welcome to max and min value finder ");
    
    for(int i=0 ;i<10;i++){
        printf("\n enter %dth number :",(i+1));
        scanf("%d",&arr[i]);
    }

    int max = arr[0];
    int min = arr[0];

    for(int i=1 ; i<10 ; i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }

    for(int i=1 ; i<10 ; i++){
        if(min > arr[i]){
            min = arr[i];
        }
    }

    printf("\n max value is : %d",max);
    printf("\n min value is : %d",min);
    return 0;
}