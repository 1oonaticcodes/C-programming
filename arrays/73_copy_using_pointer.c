#include<stdio.h>

int copy_arr(char arr[],int size,char new_arr[]);
int print_arr(char arr[],int size);


int main(){

    char arr[9] = {'t','a','r','a','n',' ','7','8','6'};
    char new_arr[9];

    printf("welcome to copying array using pointer\n\n");
    printf("original array :");
    print_arr(arr,9);
    copy_arr(arr,9,new_arr);

    printf("\n copied array :");
    print_arr(new_arr,9);


    return 0;
}

int copy_arr(char arr[],int size,char new_arr[]){
    for(int i=0;i<size;i++){
       *new_arr = *arr;
       new_arr++;
       arr++;
    }
}


int print_arr(char arr[],int size){
    for(int i=0; i<size;i++){
        printf("%c ",arr[i]);
    }
}
