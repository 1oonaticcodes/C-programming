#include<stdio.h>

int main(){
    char filename[100];
    printf("welcome to file opening \n");
    printf("please enter file name :");
    scanf("%99s",filename);

    FILE *file = fopen(filename,"r");
    if(file != NULL){
        printf("%s was opened sucessfully \n",filename);
        fclose(file);
    }else{
        printf("file was not found \n");
    }
    return 0;
}