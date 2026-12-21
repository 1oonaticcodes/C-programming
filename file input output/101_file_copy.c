#include<stdio.h>


int main(){
    FILE *source_file = fopen("100.txt","r");
    FILE *dest_file = fopen("101.txt","w");

    if(source_file == NULL || dest_file == NULL){
        printf("file not opened ");
        return 1;
    }

    while(1){
        char c = fgetc(source_file);
        if(c == EOF){
            break;
        }
        fputc(c,dest_file);
        printf(".");
    }

    fclose(dest_file);
    fclose(source_file);
    dest_file = source_file = NULL;
    return 0;
    
}