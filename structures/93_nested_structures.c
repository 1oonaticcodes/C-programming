#include <stdio.h>

typedef struct {
    char author[100];
    char title[100];
    float price;
} book;

typedef struct {
    char id[10];
    char name[15];
    char year[5];
    char grade;
    book borrowed_books[3];
    int books_borrowed;
} student;

void increase_grade(student *);
void decrease_grade(student *);
void print_student(student *);
void borrow_book(student *, const char *, const char *, float);

int main() {
    student stu1 = {.id = "BV456", .name = "Taranveer", .year = "2008", .grade = 'A'};
    student stu2 = {.id = "PI596", .name = "Rakesh",    .year = "2004", .grade = 'B'};
    student stu3 = {.id = "YK260", .name = "Mahi",      .year = "2009", .grade = 'B'};
    student stu4 = {.id = "XF998", .name = "Deep",      .year = "2012", .grade = 'D'};

    borrow_book(&stu1, "Let Us C", "Yashavant Kanetkar", 350.00);
    borrow_book(&stu1, "The C Programming Language", "Kernighan & Ritchie", 599.50);
    borrow_book(&stu3, "Discrete Mathematics", "Kenneth Rosen", 875.00);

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

void increase_grade(student *stu) {
    if (stu->grade > 'A') stu->grade--;
}

void decrease_grade(student *stu) {
    if (stu->grade < 'F') stu->grade++;
}

void borrow_book(student *stu, const char *title, const char *author, float price) {
    if (stu->books_borrowed >= 3) {
        printf("\n %s cannot borrow more than 3 books \n", stu->name);
        return;
    }
    book *b = &stu->borrowed_books[stu->books_borrowed];
    snprintf(b->title, sizeof(b->title), "%s", title);
    snprintf(b->author, sizeof(b->author), "%s", author);
    b->price = price;
    stu->books_borrowed++;
}

void print_student(student *stu) {
    printf("\n %s student DOB %s and uid %s has scored %c grade \n",
           stu->name, stu->year, stu->id, stu->grade);

    if (stu->books_borrowed == 0) {
        printf(" no books borrowed \n");
        return;
    }

    printf(" here are the books borrowed \n");
    for (int i = 0; i < stu->books_borrowed; i++) {
        printf("   %s is written by %s and sold for %.2f rupees \n",
               stu->borrowed_books[i].title,
               stu->borrowed_books[i].author,
               stu->borrowed_books[i].price);
    }
}