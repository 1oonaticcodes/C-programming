#include<stdio.h>
#include<string.h>

void reverse_string(char str[]);

int main(){
    char text [100];
    printf("welcome to reversing string\n");
    printf("please enter your string :");
    fgets(text,sizeof(text),stdin);

    puts("original string is :");
    puts(text);

    reverse_string(text);
    puts("string after reverse is :");
    puts(text);
}

void reverse_string(char str[]){
    int length = strlen(str);
    for(int i=0 ;i<length/2 ;i++){
      char temp = str[i];
      str[i]=str[length-1-i];
      str[length-1-i]=temp ;
    }
}