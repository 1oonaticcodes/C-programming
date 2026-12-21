#include<stdio.h>

float max(float , float);

int main(){
    float a , b;
    printf("\n enter number a =");
    scanf("%f",&a);
    printf("\n enter number b =");
    scanf("%f",&b);

    printf("so , %f is greater",max(a,b));
    return 0;
}

float max(float first , float second){
    return first > second ? first : second ;
}