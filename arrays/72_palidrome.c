#include<stdio.h>

int is_palidrome(int arr[],int size);

int main(){
    int arr1 [9] = {1,2,3,4,5,4,3,2,1};
    int arr2 [7] = {5,7,4,6,8,3,8};
    int arr3 [7] = {1,1,1,1,1,1,2};
    

    printf("welcome to array palidrome tester \n");
    printf("\n result for first palidrome is : %d",is_palidrome(arr1,9));
    printf("\n result for second palidrome is : %d",is_palidrome(arr2,7));
    printf("\n result for third palidrome is : %d",is_palidrome(arr3,7));

    return 0;
}

int is_palidrome(int arr[],int size){
    for (int i=0;i<size/2;i++){
       if(arr[i] != arr[size-1-i]){
        return 0;
       }
    }
    
    return 1;
}
