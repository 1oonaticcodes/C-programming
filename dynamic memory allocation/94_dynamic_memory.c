#include<stdio.h>
#include<stdlib.h>

struct car{
    char maker[20];
    char model[15];
    int year;
    char color[15];
};

typedef struct car car;

void print_car(car *car);

int main(){
    printf("\n welcome to dynamic memory allocation \n");
    car *my_car = (car*) malloc (sizeof(car));

    if(my_car == NULL){
        printf("memory not allocated ");
        return 1;
    }

    printf("\n enter your car model :");
    scanf("%s",my_car->model);
    printf("\n enter your car color :");
    scanf("%s",my_car->color);
    printf("\n enter your car maker :");
    scanf("%s",my_car->maker);
    printf("\n enter your car manufacturing year :");
    scanf("%d",&my_car->year);

    printf("\n\n here are your car details :");
    print_car(my_car);
    free(my_car);
    my_car = NULL;
    return 0;
}

void print_car(car *car){
    printf("\n %s model of car is made by %s in year %d in %s color",car->model,car->maker,car->year,car->color);
}