#include<stdio.h>

int times(int arr[],int size,int element);

int main(){
    int arr[] = {34,45,56,67,78,89,44,44,32,44};
    printf("welcome to finding occurences \n");
    int result = times(arr,10,34);
    printf("\nnumber of times 34 is repeated is %d",result);

     result = times(arr,10,78);
    printf("\nnumber of times 78 is repeated is %d",result);
    
     result = times(arr,10,44);
    printf("\nnumber of times 44 is repeated is %d",result);
    
    result = times(arr,10,99);
    printf("\nnumber of times 99 is repeated is %d",result);
    
    return 0;
}

int times(int arr[],int size,int element){
    int counter=0;
    for(int i=0 ; i<size ; i++){
        if(arr[i] == element){
            counter++;
        }
    }
    return counter;
}