//25CS056
#include <stdio.h>

union library {
    char title[100];
    char author[100];
    float price;
    int available;
};

void main() {
    union library b[100];

    printf("Welcome to library\n");

    printf("Enter the book title: ");
    scanf("%s", b[1].title);

    printf("Enter the name of author: ");
    scanf("%s", b[1].author);

    printf("Enter the price: ");
    scanf("%f", &b[1].price);

    printf("Enter the status of book (1 = available, 0 = not available): ");
    scanf("%d", &b[1].available);

    if (b[1].available == 0) {
        printf("The book is NOT available\n");
    }
     else {
        printf("The book is available\n");


    printf("%s\n%s\n%.2f\n%d\n", 
        b[1].title, 
        b[1].author, 
        b[1].price, 
        b[1].available);
    }


    printf("\nEnter SECOND book details:\n");

    printf("Enter the book title: ");
    scanf("%s", b[2].title);

    printf("Enter the name of author: ");
    scanf("%s", b[2].author);

    printf("Enter the price: ");
    scanf("%f", &b[2].price);

    printf("Enter the status of book (1 = available, 0 = not available): ");
    scanf("%d", &b[2].available);

    if (b[2].available == 0) {
        printf("The second book is NOT available\n");
    } else {
        printf("The second book is available\n");
    }

    printf("%s\n%s\n%.2f\n%d\n", 
        b[2].title, 
        b[2].author, 
        b[2].price, 
        b[2].available);

    
}
