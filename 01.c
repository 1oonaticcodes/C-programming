// sum of even and odd of two dimensional array

#include<stdio.h>

int main(){
    int i=0,j=0;
    int arr[3][4]={{1,2,3,4},{2,3,4,5},{4,5,6,7}};
    int even=0,odd=0;

    for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            if(arr[i][j]%2==0){
                even = even + arr[i][j];
            }
            else{
                odd = odd + arr[i][j];
            }
        }
    }
    printf("sum of even = %d\n",even);
    printf("sum of odd = %d",odd);
    return 0;
}