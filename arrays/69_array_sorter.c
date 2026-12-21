#include<stdio.h>

int is_sorted(int arr[],int size);

int main(){
    printf("welcome to array sorter \n");
    int arr1[6]={3,5,7,7,8,9}; //increasing
    int arr2[6]={99,86,65,54,44,32}; //decreasing
    int arr3[6]={45,78,23,9,0,34}; //not sorted

    if(is_sorted(arr1,6)){
        printf("\n first array is sorted");
    }
    else{
        printf("\n first array is not sorted");
    }

    if(is_sorted(arr2,6)){
        printf("\n second array is sorted");
    }
    else{
        printf("\n second array is not sorted");
    }

    if(is_sorted(arr3,6)){
        printf("\n third array is sorted");
    }
    else{
        printf("\n third array is not sorted");
    }
    return 0;
}

int is_sorted(int arr[],int size){

    int increasing = 1 ;
    int decreasing = 1;

    for(int i=1 ; i<size ; i++){
      if(arr[i]<arr[i-1]){
        increasing = 0;
    }
      else if(arr[i]>arr[i-1]){
        decreasing = 0;
    }
    return increasing + decreasing                                                                                                                                                                                                                                         ;
}