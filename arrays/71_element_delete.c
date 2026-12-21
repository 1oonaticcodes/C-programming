#include<stdio.h>

void delete(int arr[],int size,int new_arr[],int *new_size,int element);
void print_arr(int arr[],int size);

int main(){
    printf("welcome to deleting element \n");
    int arr[8] = {2,5,7,7,9,0,6,4};

    int new_arr[8];
    int new_size;

    delete(arr,8,new_arr,&new_size,9);
    printf("\n the new array after deleting 9 is :");
    print_arr(new_arr,new_size);

    delete(arr,8,new_arr,&new_size,7);
    printf("\n the new array after deleting 7 is :");
    print_arr(new_arr,new_size);

    delete(arr,8,new_arr,&new_size,3);
    printf("\n the new array after deleting 3 is :");
    print_arr(new_arr,new_size);

    delete(arr,8,new_arr,&new_size,2);
    printf("\n the new array after deleting 2 is :");
    print_arr(new_arr,new_size);

}

void print_arr(int arr[],int size){
    for(int i=0;i<size;i++){
       printf(" %d",arr[i]);
    }
}

void delete(int arr[],int size,int new_arr[],int *new_size,int element){

    int j=0;
    for(int i = 0 ; i<size ; i++){
        if(arr[i] != element){
        new_arr[j]=arr[i];
        j++;
        }
    }
    *new_size = j;

}