#include<stdio.h>
#define SIZE 3

void print_diagonal_sum(int arr[][SIZE]);

int main(){
    int arr1[3][3] = {{3,4,5},{5,8,0},{2,6,4}};
    int arr2[4][4] = {{5,6,7,8},{1,4,6,7},{8,5,3,9},{1,2,3,4}};

    print_diagonal_sum(arr1);

    return 0;
}

void print_diagonal_sum(int arr[][SIZE]){
    int sumof_left_diagonal = 0;
    int sumof_right_diagonal = 0;

    for(int i=0;i<SIZE;i++){
        sumof_left_diagonal += arr[i][i];
        sumof_right_diagonal += arr[i][SIZE-1-i];
    }

    printf("\n sum of left diagonal is %d",sumof_left_diagonal);
    printf("\n sum of right diagonal is %d",sumof_right_diagonal);

    int sum_of_diagonal = sumof_left_diagonal + sumof_right_diagonal;
    if(SIZE %2 == 1){
       int index = SIZE / 2;
       sum_of_diagonal -= arr[index][index];
    }

    printf("\n sum of both diagonals is %d",sum_of_diagonal);
}