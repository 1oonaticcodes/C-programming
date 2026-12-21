#include<stdio.h>

int main(){
    printf("welcome to the last program");

    FILE *file = fopen("104.txt","r+");
    if(!file){
        printf("file not opened");
        return 1;
    }

    char buffer[100];
    fgets(buffer,100,file);
    printf("reading the file i found : %s",buffer);

    fseek(file,0,SEEK_END);
    fputs("this message was written by program \n",file);
    
    fclose(file);
    file = NULL;

    return 0;
}