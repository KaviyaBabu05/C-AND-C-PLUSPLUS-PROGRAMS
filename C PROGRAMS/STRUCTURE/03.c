#include <stdio.h>
int main()
{
    struct Book
    {
        char title[30];
        char author[30];
        float price;
    };

    struct Book b1, b2, b3;
    printf("Enter book 1 details: ");
    scanf("%s %s %f", b1.title, b1.author, &b1.price);

    printf("Enter book 2 details: ");
    scanf("%s %s %f", b2.title, b2.author, &b2.price);

    printf("Enter book 3 details: ");
    scanf("%s %s %f", b3.title, b3.author, &b3.price);

    if(b1.price > b2.price && b1.price > b3.price)
    {
        printf("\nMost expensive book: %s", b1.title);
    }
    else if(b2.price > b1.price && b2.price > b3.price)
    {
        printf("\nMost expensive book: %s", b2.title);
    }
    else
    {
        printf("\nMost expensive book: %s", b3.title);
    }

    if(b1.price < b2.price && b1.price < b3.price)
    {
        printf("\nLowest priced book: %s", b1.title);
    }
    else if(b2.price < b1.price && b2.price < b3.price)
    {
        printf("\nLowest priced book: %s", b2.title);
    }
    else
    {
        printf("\nLowest priced book: %s", b3.title);
    }
    return 0;
}
