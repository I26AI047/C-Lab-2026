#include <stdio.h>

struct book
{
    char title[50];
    char author[50];
    int pages;
    float price;
};

void readbook(struct book *b)
{
    printf("Enter title: ");
    scanf(" %[^\n]", b->title);
    printf("Enter author: ");
    scanf(" %[^\n]", b->author);
    printf("Enter pages: ");
    scanf("%d", &b->pages);
    printf("Enter price: ");
    scanf("%f", &b->price);
}

void display(struct book *b)
{
    printf("\nBook Information\n");
    printf("Title  : %s\n", b->title);
    printf("Author : %s\n", b->author);
    printf("Pages  : %d\n", b->pages);
    printf("Price  : %.2f\n", b->price);
}

int main()
{
    struct book b;
    readbook(&b);
    display(&b);
    return 0;
}
