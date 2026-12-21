#include<stdio.h>

int sum(int arr[],int size);

int main(){
    int arr[10];
    printf("welcome to sum and average of array");
    for(int i=0;i<10;i++){
        printf("enter %dth element :",(i+1));
        scanf("%d",&arr[i]);
    }

    int addition = sum(arr,10);
    float avg = addition / 10.00;

    printf("the sum of the numbers is %d and the average is %.2f",addition,avg);

    return 0;
}

int sum(int arr[],int size){
  int addition = 0;
  for(int i=0; i < size ; i++){
    addition += arr[i];
  }

}