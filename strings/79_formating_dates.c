#include<stdio.h>

int main(){
    char day[10];
    char month[15];
    int year;

    printf("welcome to formatting date \n\n");
    printf("\n please enter current day :");
    scanf("%s",day);

    printf("\n please enter current month :");
    scanf("%s",month);

    printf("\n now enter year:");
    scanf("%d",&year);

    printf("cureent date is %s:%s:%d",day,month,year);
    return 0;
}