#include<stdio.h>
#include<string.h>

int main(){
  const char EXIT[]="exit";
  char command[20];

  printf("welcome to our system\n");

  while(1){
    printf("please enter your command :");
    scanf("%s",command);

    if(!strcmp(command,EXIT)){
        break;
    }
  }
  printf("\n\nacess granted");
  return 0;
}