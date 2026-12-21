#include<stdio.h>

struct car{
    char maker[20];
    char model[15];
    int year;
    char color[15];
};

typedef struct car car;

void print_car(car *car);

int main(){
    car ford = {.color="black",.model="M4 competition",.maker="BMW",.year= 2019};
    printf("welcome to car world \n");
    print_car(&ford);
    return 0;
}

void print_car(car *car){
    printf("\n %s model of car is made by %s in year %d in %s color",car->model,car->maker,car->year,car->color);
}