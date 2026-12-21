#include<stdio.h>

int main(){
    int x;
    printf("enter marks :");
    scanf("%d",&x);

    x > 80 ? printf("high marks") : 
             (x > 50 ? printf("mid marks") :
              printf("low marks"));

return 0;
}