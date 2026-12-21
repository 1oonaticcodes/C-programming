#include<stdio.h>

typedef struct{
    char id[10];
    char name[15];
    char year[5];
    char grade;
}student;

 void increase_grade(student*);
 void decrease_grade(student*);
 void print_student(student*);

int main(){
    student stu1 = {.id = "BV456",.name = "Taranveer",.year = "2008",.grade = 'A'};
    student stu2 = {.id = "PI596",.name = "Rakesh",.year = "2004",.grade = 'B'};
    student stu3 = {.id = "YK260",.name = "Mahi",.year = "2009",.grade = 'B'};
    student stu4 = {.id = "XF998",.name = "Deep",.year = "2012",.grade = 'D'};

    printf("\n welcome to grade system \n");
    print_student(&stu1);
    print_student(&stu2);
    print_student(&stu3);
    print_student(&stu4);

    decrease_grade(&stu3);
    increase_grade(&stu4);

    printf("\n\n after changes \n");
    print_student(&stu1);
    print_student(&stu2);
    print_student(&stu3);
    print_student(&stu4);

  return 0;
}

void increase_grade(student *stu){
  stu->grade--;
}

void decrease_grade(student *stu){
  stu->grade--;
}

void print_student(student *stu){
  printf("%s student DOB %s and uid %s has scored %c grade \n",stu->name,stu->year,stu->id,stu->grade);
}