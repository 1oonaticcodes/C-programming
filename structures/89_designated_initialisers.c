#include<stdio.h>
#include<string.h>
 
struct book{
   char author[100];
   char title[100];
   float price;
};
 
typedef struct book book;
 
void strip_newline(char s[]){ //removes \n directly from data
    s[strcspn(s,"\n")] = 0;
}
 
 
void print_book(book *b){
   printf("\n\n %s is written by %s and sold for %.2f rupees\n",b->title,b->author,b->price);
}
 
int main(){
    printf("welcome to book store \n");
    book books[3] = {
        {.title = "the selfish gene",.author="Richard Hawkins",.price = 499.99},
        {.title = "Why we sleep",.author="Mathew Walker",.price = 399.99},
        {.title = "Doglapan",.author="Ashneer Grover",.price = 299.99}

    };

 
    for(int i=0 ; i<3 ; i++){
       printf("here are the book details");
       printf("\n");
       print_book(&books[i]);
    }
}