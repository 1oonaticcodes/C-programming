#include<stdio.h>
#include<string.h>

int main(){
    char str[100];
    printf("welcome to string reverser \n");
    printf("enter string :");
    scanf("%s",str);

    printf("\n original string :");
    puts(str);

    int length = sizeof(str);
    for(int i=0;i<length/2;i++){
        char temp = str[i];
        str[i] = str[length-i-1];
        str[length-i-1] = temp;
    }

    printf("reversed string :");
    printf("%s",str);

    return 0;
}


