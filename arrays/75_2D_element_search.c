#include<stdio.h>

int search(int arr[][3],int row,int col,int element);

int main(){
    printf("welcome to searching element in 2D array");
    int arr[3][3] = {{1,2,3},{5,3,1},{1,2,6}};
    
    int occ = search(arr,3,3,1);
    printf("\n occurences of 1 is %d times",occ);

    occ = search(arr,3,3,5);
    printf("\n occurences of 5 is %d times",occ);

    occ = search(arr,3,3,7);
    printf("\n occurences of 7 is %d times",occ);

    return 0;
}

int search(int arr[][3],int row,int col,int element){
    int occ = 0;
    for(int i=0 ; i<row ; i++){
        for(int j=0; j<col ; j++){
            if(arr[i][j]==element){
                occ++;
            }
        }
    }
    return occ;
}
