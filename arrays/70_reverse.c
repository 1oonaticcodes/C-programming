#include<stdio.h>

int main(){
    int temp , n , i=0;
    printf("welcome to array reverse \n");

    printf("enter number of elements :");
    scanf("%d",&n);
    
    int arr[n];

    for(i=0;i<n;i++){
        printf("enter %dth element :",(i+1));
        scanf("%d",&arr[i]);
    }

    printf("\n reverse of array is :");
    for(i=n-1;i>=0;i--){
        printf("%d ,",arr[i]);
    }
    return 0;
}