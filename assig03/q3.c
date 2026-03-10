#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define the Customer structure
typedef struct {
    int accNo;
    char name[50];
    float balance;
} Customer;

// Function (I): Print customers with balance below Rs. 1000
void printLowBalance(Customer *cust, int n) {
    printf("\n--- Customers with Balance below Rs. 1000 ---\n");
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (cust[i].balance < 1000) {
            printf("Acc No: %d | Name: %s | Balance: %.2f\n", 
                   cust[i].accNo, cust[i].name, cust[i].balance);
            found = 1;
        }
    }
    if (!found) printf("No accounts found with low balance.\n");
}

// Function (II): Process Deposit or Withdrawal
void processTransaction(Customer *cust, int n, int accNum, float amt, int code) {
    for (int i = 0; i < n; i++) {
        if (cust[i].accNo == accNum) {
            if (code == 1) { // Deposit
                cust[i].balance += amt;
                printf("Successfully deposited %.2f. New Balance: %.2f\n", amt, cust[i].balance);
            } 
            else if (code == 0) { // Withdrawal
                if (cust[i].balance < amt) {
                    printf("The balance is insufficient for the specified withdrawal.\n");
                } else {
                    cust[i].balance -= amt;
                    printf("Successfully withdrawn %.2f. New Balance: %.2f\n", amt, cust[i].balance);
                }
            }
            return;
        }
    }
    printf("Account number %d not found.\n", accNum);
}

int main() {
    int n, accSearch, code;
    float amount;
    Customer *bank;

    printf("Enter number of customers: ");
    scanf("%d", &n);

    bank = (Customer*)malloc(n * sizeof(Customer));

    // Input data
    for (int i = 0; i < n; i++) {
        printf("\nCustomer %d Details:\n", i + 1);
        printf("Account Number: ");
        scanf("%d", &bank[i].accNo);
        printf("Name: ");
        scanf(" %[^\n]s", bank[i].name);
        printf("Balance: ");
        scanf("%f", &bank[i].balance);
    }

    // Task I: Check for low balance
    printLowBalance(bank, n);

    // Task II: Transaction Request
    printf("\n--- Transaction Request ---\n");
    printf("Enter Account No, Amount, and Code (1 for Deposit, 0 for Withdrawal):\n");
    scanf("%d %f %d", &accSearch, &amount, &code);

    processTransaction(bank, n, accSearch, amount, code);

    free(bank);
    return 0;
}
