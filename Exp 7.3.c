/*7.3. Create a Book structure containing book_id, title, author name and price. 
Write a C program to pass a structure as a function argument and print the 
book details. */ 

#include <stdio.h>

union Price {
    float price_float;
    int price_int;
};

struct Book {
    int book_id;
    char title[50];
    char author[50];
    union Price price;   
};


void displayBook(struct Book b) {
    printf("\n----- Book Details -----\n");
    printf("Book ID   : %d\n", b.book_id);
    printf("Title     : %s\n", b.title);
    printf("Author    : %s\n", b.author);
    printf("Price     : %.2f\n", b.price.price_float);
}

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    struct Book b1;

    
    printf("Enter Book ID: ");
    scanf("%d", &b1.book_id);

    printf("Enter Book Title: ");
    getchar();                \
    fgets(b1.title, 50, stdin);

    printf("Enter Author Name: ");
    fgets(b1.author, 50, stdin);

    printf("Enter Book Price: ");
    scanf("%f", &b1.price.price_float);

    displayBook(b1);

    return 0;
}
