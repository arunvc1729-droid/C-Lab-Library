#include <stdio.h>
#include <stdlib.h>

struct Book {
    int id, status;
    char title[30], author[30];
    float price;
};

struct Book b[50];
int n = 0;

void create() {
    int i;
    printf("Enter no. of books: ");
    scanf("%d", &n);

    for(i=0; i<n; i++) {
        printf("\nEnter Book %d details\n", i+1);
        printf("Book ID: ");
        scanf("%d", &b[i].id);
        printf("Title: ");
        scanf("%29s", b[i].title);
        printf("Author: ");
        scanf("%29s", b[i].author);
        printf("Price: ");
        scanf("%f", &b[i].price);
        b[i].status = 1;
    }
}

void display() {
    int i;
    for(i=0; i<n; i++) {
        printf("\nBook ID: %d", b[i].id);
        printf("\nTitle: %s", b[i].title);
        printf("\nAuthor: %s", b[i].author);
        printf("\nPrice: %.2f", b[i].price);
        printf("\nStatus: %s\n",
        b[i].status ? "Available" : "Issued");
    }
}

void search() {
    int id, i;
    printf("Enter Book ID: ");
    scanf("%d", &id);

    for(i=0; i<n; i++)
        if(b[i].id == id) {
            printf("\nBook Found!");
            printf("\nID: %d", b[i].id);
            printf("\nTITLE: %s", b[i].title);
            printf("\nAuthor: %s", b[i].author);
            printf("\nPrice: %.2f\n", b[i].price);
            return;
        }
    printf("Book not found\n");
}

void issue() {
    int id, i;
    printf("Enter Book ID to Issue: ");
    scanf("%d", &id);

    for(i=0; i<n; i++)
        if(b[i].id == id) {
            if(b[i].status) {
                b[i].status = 0;
                printf("Book Issued Successfully\n");
            }
            else printf("Book already issued\n");
            return;
        }
    printf("Book not found\n");
}

void returnBook() {
    int id, i;
    printf("Enter Book ID to Return: ");
    scanf("%d", &id);

    for(i=0; i<n; i++)
        if(b[i].id == id) {
            if(!b[i].status) {
                b[i].status = 1;
                printf("Book Returned Successfully\n");
            }
            else printf("Book already available\n");
            return;
        }
    printf("Book not found\n");
}

int main() {
    int ch;
    do {
        printf("\n1. Add Book Record");
        printf("\n2. Display All Book Records");
        printf("\n3. Search Book by Book ID");
        printf("\n4. Issue a Book");
        printf("\n5. Return a Book");
        printf("\n6. Exit");
        printf("\nEnter Choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: issue(); break;
            case 5: returnBook(); break;
            case 6: printf("Exiting...\n"); break;
            default: printf("Invalid Choice\n");
        }
    } while(ch != 6);

    return 0;
}
