#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book {
    char title[50];
    char author[50];
    int ISBN;
};

// Function prototypes
void addBook();
void displayBooks();
void searchBook();
void deleteBook();

int main() {
    int choice;

    while (1) {
        printf("\n==== Library Management System ====\n");
        printf("1. Add New Book\n");
        printf("2. Display All Books\n");
        printf("3. Search for a Book\n");
        printf("4. Delete a Book\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline from buffer

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: deleteBook(); break;
            case 5: exit(0);
            default: printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

// Add a book to the file
void addBook() {
    struct Book book;
    FILE *fp = fopen("books.txt", "a");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Book Title: ");
    fgets(book.title, sizeof(book.title), stdin);
    book.title[strcspn(book.title, "\n")] = '\0'; // remove newline

    printf("Enter Author Name: ");
    fgets(book.author, sizeof(book.author), stdin);
    book.author[strcspn(book.author, "\n")] = '\0';

    printf("Enter ISBN: ");
    scanf("%d", &book.ISBN);
    getchar();

    fprintf(fp, "%s,%s,%d\n", book.title, book.author, book.ISBN);
    fclose(fp);

    printf("Book added successfully!\n");
}

// Display all books
void displayBooks() {
    struct Book book;
    FILE *fp = fopen("books.txt", "r");

    if (fp == NULL) {
        printf("No books found!\n");
        return;
    }

    printf("\n--- Book List ---\n");
    while (fscanf(fp, "%49[^,],%49[^,],%d\n", book.title, book.author, &book.ISBN) == 3) {
        printf("Title: %s | Author: %s | ISBN: %d\n", book.title, book.author, book.ISBN);
    }
    fclose(fp);
}

// Search for a book by ISBN
void searchBook() {
    struct Book book;
    FILE *fp = fopen("books.txt", "r");
    int isbn, found = 0;

    if (fp == NULL) {
        printf("No books found!\n");
        return;
    }

    printf("Enter ISBN to search: ");
    scanf("%d", &isbn);
    getchar();

    while (fscanf(fp, "%49[^,],%49[^,],%d\n", book.title, book.author, &book.ISBN) == 3) {
        if (book.ISBN == isbn) {
            printf("Book Found: %s | %s | ISBN: %d\n", book.title, book.author, book.ISBN);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Book with ISBN %d not found.\n", isbn);
    }

    fclose(fp);
}

// Delete a book by ISBN
void deleteBook() {
    struct Book book;
    FILE *fp = fopen("books.txt", "r");
    FILE *temp = fopen("temp.txt", "w");
    int isbn, found = 0;

    if (fp == NULL) {
        printf("No books found!\n");
        return;
    }

    printf("Enter ISBN to delete: ");
    scanf("%d", &isbn);
    getchar();

    while (fscanf(fp, "%49[^,],%49[^,],%d\n", book.title, book.author, &book.ISBN) == 3) {
        if (book.ISBN != isbn) {
            fprintf(temp, "%s,%s,%d\n", book.title, book.author, book.ISBN);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove("books.txt");
    rename("temp.txt", "books.txt");

    if (found) {
        printf("Book deleted successfully!\n");
    } else {
        printf("Book with ISBN %d not found.\n", isbn);
    }
}

