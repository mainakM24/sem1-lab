#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

typedef struct {
  int id;
  char name[30];
  char author[20];
  float price;
  bool issued;
} Book;

typedef struct {
  Book *books;
  int capacity;
  int count;
} Library;

Library* init_library() {
  Library *lib = (Library*) malloc(sizeof(Library));
  lib->capacity = 100;
  lib->count = 0;
  lib->books = (Book*) malloc(lib->capacity * sizeof(Book));
  return lib;
}

void display_book(Book book) {
  printf("{\n");
  printf("Id: %d\n", book.id);
  printf("Name: %s\n", book.name);
  printf("Author: %s\n", book.author);
  printf("Price: %f\n", book.price);
  printf("}\n");
}

void add_book(Library *lib) {
  Book book;
  book.id = lib->count;
  book.issued = false;
  printf("Book name: ");
  scanf(" %30[^\n]", book.name);
  printf("Book author: ");
  scanf(" %20[^\n]", book.author);
  printf("Book price: ");
  scanf("%f", &book.price);

  lib->books[lib->count++] = book;
}

void list_books(Library *lib) {
  for (int i = 0; i < lib->count; ++i) {
    display_book(lib->books[i]);
  }
}

void get_title(Library *lib) {
  int a_no;
  printf("Enter accesion no.: ");
  scanf("%d", &a_no); 
  printf("Book title: %s\n", lib->books[a_no].name); 
}

void get_count(Library *lib) {
  printf("Total books in Library: %d\n", lib->count);
}

void list_books_ordered(Library *lib) {
  list_books(lib);
}

void list_books_by_author(Library *lib) {
  char author[20];
  printf("Enter author name: ");
  scanf(" %20[^\n]", author);
  for (int i = 0; i < lib->count; ++i) {
    if (strcmp(author, lib->books[i].author) == 0) {
      display_book(lib->books[i]);
    }
  }
}


int main(void) {
  Library *lib = init_library();
  int choice = 0;

  while (choice != 7) {
    printf("+-----------------------------------------------+\n");
    printf("|1. Add Book Information                        |\n");
    printf("|2. Display Book Information                    |\n");
    printf("|3. List all Books of given Author              |\n");
    printf("|4. List the title of specified book            |\n");
    printf("|5. List the count of books in the Library      |\n");
    printf("|6. List the books according to the accesion no.|\n");
    printf("|7. Exit                                        |\n");
    printf("+-----------------------------------------------+\n");

    printf("Enter choice[1..7] : ");
    scanf("%d", &choice);

    switch (choice) {
    case 1 : add_book(lib); break;
    case 2 : list_books(lib); break;
    case 3 : list_books_by_author(lib); break;
    case 4 : get_title(lib); break;
    case 5 : get_count(lib); break;
    case 6 : list_books_ordered(lib); break;
    default: break;
    }
  }
  return 0;
}
