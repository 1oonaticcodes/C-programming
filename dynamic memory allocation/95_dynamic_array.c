#include<stdio.h>
#include<stdlib.h>

int main(){
    int size;
    printf("welcome to world of dynamic arrays \n");
    printf("please enter number of elements :");
    scanf("%d",&size);

    float *arr = (float*) malloc (size * sizeof(float));
    if(arr == NULL){
        printf("short of memory");
        return 1;
    }

    for(int i=0 ; i<size ; i++){
        printf("now enter element no. %d",(i+1));
        scanf("%f",&arr[i]);
    }

    printf("\n\n here are your entered elements\n");
    for(int i=0 ; i<size ; i++){
        printf("%.2f",arr[i]);
    }
}