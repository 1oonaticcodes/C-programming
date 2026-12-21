#include<stdio.h>

int occ(int arr[][3],int row,int col,int number);

int main(){
    int number;
    int arr[3][3];
    printf("welcome to number search");

    printf("enter array :");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",arr[i][j]);
        }
    }

    printf("welcome to number search");
    printf("\n enter number :");
    scanf("%d",&number);

    printf("your entered number occured %d times",occ(arr,3,3,number));
    return 0;
}

int occ(int arr[][3],int row,int col,int number){

int occ = 0;

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(arr[i][j]==number){
                occ++;
            }
        }
    }
    return occ;
}