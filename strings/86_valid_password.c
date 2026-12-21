#include<stdio.h>
#include<string.h>

int main(){
    const char STORED_PASSWORD[]="pb19_taran";
    char password[20];

    printf("welcome to login page \n");
    do{
        printf("please enter your password :");
        scanf("%s",password);
    }while(strcmp(password,STORED_PASSWORD) !=0);

    printf("\n\nacess granted");

    return 0;
}