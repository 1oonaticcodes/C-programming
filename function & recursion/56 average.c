#include<stdio.h>

float get_average(int , int , int , int , int);

int main(){
    int a,b,c,d,e;
   printf("welcome to average calculator");
   printf("\n enter value of a :");
   scanf("%d",&a);
   printf("\n enter value of b :");
   scanf("%d",&b);
   printf("\n enter value of c :");
   scanf("%d",&c);
   printf("\n enter value of e :");
   scanf("%d",&e);

   float average = get_average(a,b,c,d,e);
   printf("\n the average is : %.2f",average);
   return 0;
}

