#include<stdio.h>

int main(){
    const char filename[] = "100.txt";
    FILE *file = fopen(filename,"r");

    if(file == NULL){
        printf("\n file not opened");
        return 1;
    }

    int temp;
    int sum = 0;

    while(fscanf(file,"%d",&temp)==1){
        sum += temp;
    }

    printf("\n the sum of all numbers is : %d",sum);
    fclose(file);
    file = NULL;
    return 0;
}