#include<stdio.h>

int fibonacci(int pos);

int main(){
    int term;
    printf("welcome to fibonacci series by recursion");
    scanf("%d",&term);

    for(int i=0; i<term ;i++){
      printf("%d ",fibonacci(i));
    }

    return 0;
}

int fibonacci(int pos){
    if(pos<=1){
        return pos;
    }

    int current = fibonacci(pos - 1) + fibonacci(pos - 2);
    return current;
}