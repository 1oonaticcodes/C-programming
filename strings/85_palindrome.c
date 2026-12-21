#include<stdio.h>
#include<string.h>

int is_palindrome(char str[]);

int main(){
    char text[100];
    printf("welcome to palidrome checker \n\n");
    printf("enter your string :");
    scanf("%s",text);

    if(is_palindrome(text)){
        printf("entered string is a palindrome");
    }
    else{
        printf("entered string is not a palindrome");
    }
    return 0;
}

int is_palindrome(char str[]){
    int length = strlen(str);
    for(int i=0 ; i < length ; i++){
       if(str[i] != str[length-i-1]){
         return 0;
       }
    }
    return 1;
}