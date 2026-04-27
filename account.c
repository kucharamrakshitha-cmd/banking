#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "account.h"

Account* head = NULL;

void createAccount(int id, char name[], float balance) {
    Account* newAcc = (Account*)malloc(sizeof(Account));
    newAcc->accountID = id;
    strcpy(newAcc->name, name);
    newAcc->balance = balance;
    newAcc->history = NULL;
    newAcc->prev = NULL;
    newAcc->next = head;
    if (head) head->prev = newAcc;
    head = newAcc;
    printf("Account created for %s!\n", name);
}

Account* searchAccount(int id) {
    Account* temp = head;
    while (temp) {
        if (temp->accountID == id) return temp;
        temp = temp->next;
    }
    return NULL;
}

void deleteAccount(int id) {
    Account* acc = searchAccount(id);
    if (!acc) { printf("Account not found!\n"); return; }
    if (acc->prev) acc->prev->next = acc->next;
    if (acc->next) acc->next->prev = acc->prev;
    if (acc == head) head = acc->next;
    free(acc);
    printf("Account deleted!\n");
}

void displayAllAccounts() {
    Account* temp = head;
    if (!temp) { printf("No accounts!\n"); return; }
    while (temp) {
        printf("ID: %d | Name: %s | Balance: %.2f\n",
               temp->accountID, temp->name, temp->balance);
        temp = temp->next;
    }
}