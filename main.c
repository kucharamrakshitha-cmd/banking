#include <stdio.h>
#include "account.h"
#include "transaction.h"
#include "stack.h"
#include "queue.h"

int main() {
    int choice, id;
    float amount;
    char name[50];

    while (1) {
        printf("\n====== BANKING SYSTEM ======\n");
        printf("1. Create Account\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. View Transaction History\n");
        printf("5. Undo Last Transaction\n");
        printf("6. Daily Summary\n");
        printf("7. Display All Accounts\n");
        printf("8. Delete Account\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter ID: "); scanf("%d", &id);
                printf("Enter Name: "); scanf("%s", name);
                printf("Enter Initial Balance: "); scanf("%f", &amount);
                createAccount(id, name, amount);
                break;
            case 2:
                printf("Enter Account ID: "); scanf("%d", &id);
                printf("Enter Amount: "); scanf("%f", &amount);
                deposit(id, amount);
                break;
            case 3:
                printf("Enter Account ID: "); scanf("%d", &id);
                printf("Enter Amount: "); scanf("%f", &amount);
                withdraw(id, amount);
                break;
            case 4:
                printf("Enter Account ID: "); scanf("%d", &id);
                displayHistory(id);
                break;
            case 5:
                peek();
                pop();
                printf("Last transaction undone!\n");
                break;
            case 6:
                dailySummary();
                break;
            case 7:
                displayAllAccounts();
                break;
            case 8:
                printf("Enter Account ID: "); scanf("%d", &id);
                deleteAccount(id);
                break;
            case 0:
                printf("Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}