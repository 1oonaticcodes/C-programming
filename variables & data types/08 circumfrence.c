#include<stdio.h>

int main(){
  int pi=3.14;
  int r,c;

  printf("enter radius of circle=");
  scanf("%d",&r);

  c=2*pi*r;
  printf("circumfrence of circle is %d",c);
  return 0;
}