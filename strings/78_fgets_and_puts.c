#include<stdio.h>

int main(){
    char name[25];
    printf("welocme to see use of fgets and puts \n");
    printf("enter name :");
    fgets(name,sizeof(name),stdin);

    printf("\n your entered name is :");
    puts(name);
    return 0;
}