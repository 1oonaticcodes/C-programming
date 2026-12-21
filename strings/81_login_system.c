#include<stdio.h>
#include<string.h>

int main(){
    const char PASSWORD[]="TARANVEER";
    char user_pass[50];

    printf("welcome to secure system \n");
    printf("please enter your password :");
    scanf("%s",user_pass);

    if(strcmp(user_pass,PASSWORD)==0){
        puts("acess granted to the system");
    }
    else{
        puts("acess denied");
    }
    return 0;
}