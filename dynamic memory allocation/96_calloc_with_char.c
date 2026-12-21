#include<stdio.h>
#include<stdlib.h>

int main(){
    printf("welcome to dynamic chartacters \n");
    char *sentense = (char*) calloc(100,sizeof(char));
    if(sentense == NULL){
        printf("memory not allocated");
        return 1;
    }

    printf("\n ensuring all elements are now initialized \n");
    for(int i=0 ;  i<100 ; i++){
        printf("%c",sentense[i]);
    }

    printf("\n now enter a peice of text \n");
    fgets(sentense,100,stdin);
    
    printf("here is your text : %s",sentense);

    free(sentense);
    sentense = NULL;
    return 0;
}