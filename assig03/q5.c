#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_BOOKS 2000

struct library {
    int accession_num;
    char title[100];
    char author[100];
    float price;
    int is_issued; // 1 if issued, 0 if available
};

// Global array to store books and a counter
struct library lib[MAX_BOOKS];
int bookCount = 0;

// Function to sort books by Accession Number (Bubble Sort)
void sortBooks() {
    struct library temp;
    for (int i = 0; i < bookCount - 1; i++) {
        for (int j = 0; j < bookCount - i - 1; j++) {
            if (lib[j].accession_num > lib[j+1].accession_num) {
                temp = lib[j];
                lib[j] = lib[j+1];
                lib[j+1] = temp;
            }
        }
    }
}

int main() {
    int choice;
    char searchName[100];
    int searchAcc;

    while (1) {
        printf("\n--- LIBRARY MENU ---");
        printf("\n1. Add book information");
        printf("\n2. Display book information");
        printf("\n3. List all books of given author");
        printf("\n4. List the title of specified book");
        printf("\n5. List the count of books in the library");
        printf("\n6. List the books in order of accession number");
        printf("\n7. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar(); // Clear newline character from buffer

        switch (choice) {
            case 1:
                if (bookCount < MAX_BOOKS) {
                    printf("Enter Accession Number: ");
                    scanf("%d", &lib[bookCount].accession_num);
                    getchar();
                    printf("Enter Title: ");
                    gets(lib[bookCount].title);
                    printf("Enter Author: ");
                    gets(lib[bookCount].author);
                    printf("Enter Price: ");
                    scanf("%f", &lib[bookCount].price);
                    printf("Is the book issued? (1 for Yes, 0 for No): ");
                    scanf("%d", &lib[bookCount].is_issued);
                    bookCount++;
                    printf("Book added successfully!\n");
                } else {
                    printf("Library is full!\n");
                }
                break;

            case 2:
                printf("\n%-10s %-20s %-20s %-10s %-10s", "Acc #", "Title", "Author", "Price", "Status");
                for (int i = 0; i < bookCount; i++) {
                    printf("\n%-10d %-20s %-20s %-10.2f %-10s", 
                        lib[i].accession_num, lib[i].title, lib[i].author, 
                        lib[i].price, lib[i].is_issued ? "Issued" : "Available");
                }
                printf("\n");
                break;

            case 3:
                printf("Enter Author Name: ");
                gets(searchName);
                printf("\nBooks by %s:", searchName);
                for (int i = 0; i < bookCount; i++) {
                    if (strcmp(lib[i].author, searchName) == 0) {
                        printf("\n- %s (Acc: %d)", lib[i].title, lib[i].accession_num);
                    }
                }
                printf("\n");
                break;

            case 4:
                printf("Enter Accession Number: ");
                scanf("%d", &searchAcc);
                int found = 0;
                for (int i = 0; i < bookCount; i++) {
                    if (lib[i].accession_num == searchAcc) {
                        printf("Title: %s\n", lib[i].title);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("Book not found.\n");
                break;

            case 5:
                printf("Total books in library: %d\n", bookCount);
                break;

            case 6:
                sortBooks();
                printf("Books sorted by accession number. Use option 2 to view.\n");
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
