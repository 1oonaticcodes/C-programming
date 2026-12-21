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
 
void input_book(book *b){
    printf("\nplease enter title of book :");
    fgets(b->title,sizeof(b->title),stdin);
    strip_newline(b->title);
 
    printf("\nplease enter author of book :");
    fgets(b->author,sizeof(b->author),stdin);
    strip_newline(b->author);
 
    printf("\nplease enter price of book :");
    scanf("%f",&b->price);
    printf("\n\n");
    while(getchar() != '\n'); //cleans input buffer of scanf
}
 
void print_book(book *b){
   printf("\n\n %s is written by %s and sold for %.2f rupees\n",b->title,b->author,b->price);
}
 
int main(){
    book books[3];
    for(int i=0 ; i<3 ; i++){
        input_book(&books[i]);
    }
 
    for(int i=0 ; i<3 ; i++){
       printf("here are the book details");
       print_book(&books[i]);
    }
}