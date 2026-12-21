#include<stdio.h>
#include<stdlib.h>

typedef struct{
    int x;
    int y;
}point;

void input_point(point*);
void show_point(point*);

int main(){
    printf("welcome to dynamic points \n");
    point *start =(point*) malloc(sizeof(point));
    point *end =(point*) malloc(sizeof(point));
    
    if(start == NULL){
        printf("memory not allocated");
        return 1;
    }

    printf("please enter details for starting your line :");
    input_point(start);

    printf("please enter details for ending your line :");
    input_point(end);

    printf("your entered details are :");
    show_point(start);
    show_point(end);


    free(end);
    free(start);
    start = end = NULL;
    return 0;
}

void input_point(point *point){
   printf("\n enter x :");
   scanf("%d",&point->x);

   printf("\n enter y :");
   scanf("%d",&point->y);
}

void show_point(point *point){
   printf("\n coordinates are (%d %d)",point->x,point->y);
}