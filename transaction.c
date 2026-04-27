#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "transaction.h"
#include "account.h"
#include "stack.h"
#include "queue.h"

int txnID = 1;

void deposit(int accountID, float amount) {
    Account* acc = searchAccount(accountID);
    if (!acc) { printf("Account not found!\n"); return; }

    acc->balance += amount;

    Transaction* t = (Transaction*)malloc(sizeof(Transaction));
    t->transactionID = txnID++;
    strcpy(t->type, "deposit");
    t->amount = amount;
    t->balanceAfter = acc->balance;
    t->prev = NULL;
    t->next = acc->history;
    if (acc->history) acc->history->prev = t;
    acc->history = t;

    push(*t);
    enqueue(*t);
    printf("Deposited %.2f! New Balance: %.2f\n", amount, acc->balance);
}

void withdraw(int accountID, float amount) {
    Account* acc = searchAccount(accountID);
    if (!acc) { printf("Account not found!\n"); return; }
    if (acc->balance < amount) { printf("Insufficient balance!\n"); return; }

    acc->balance -= amount;

    Transaction* t = (Transaction*)malloc(sizeof(Transaction));
    t->transactionID = txnID++;
    strcpy(t->type, "withdrawal");
    t->amount = amount;
    t->balanceAfter = acc->balance;
    t->prev = NULL;
    t->next = acc->history;
    if (acc->history) acc->history->prev = t;
    acc->history = t;

    push(*t);
    enqueue(*t);
    printf("Withdrawn %.2f! New Balance: %.2f\n", amount, acc->balance);
}

void displayHistory(int accountID) {
    Account* acc = searchAccount(accountID);
    if (!acc) { printf("Account not found!\n"); return; }
    Transaction* t = acc->history;
    if (!t) { printf("No transactions!\n"); return; }
    while (t) {
        printf("TxnID: %d | %s | Amount: %.2f | Balance: %.2f\n",
               t->transactionID, t->type, t->amount, t->balanceAfter);
        t = t->next;
    }
}