#include<stdio.h>
#include<ctype.h>

int main(){
    char text[100];
    printf("welcome to converting strings into uppercase \n");
    printf("please enter your text:");
    fgets(text,sizeof(text),stdin);

    for(int i=0 ; text[i]!='\0'; i++){
        text[i] = toupper(text[i]);
    }

    printf("final output is %s",text);
    return 0;
}