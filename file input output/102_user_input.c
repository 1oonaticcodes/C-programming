#include<stdio.h>
#include<string.h>

int main(){
    FILE *file = fopen("102.txt","w");
    if(!file){
        printf("error occured while opening file \n");
        return 1;
    }

    char input[100];
    while(1){
        printf("enter text to be entered :");
       fgets(input,100,stdin);
       if((strcmp(input,"exit\n") == 0)) break;
       fputs(input,file);
    }
    return 0;
}