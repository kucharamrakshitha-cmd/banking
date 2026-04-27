#ifndef STRUCTS_H
#define STRUCTS_H

typedef struct Transaction {
    int transactionID;
    char type[20];
    float amount;
    float balanceAfter;
    char timestamp[30];
    struct Transaction* prev;
    struct Transaction* next;
} Transaction;

typedef struct Account {
    int accountID;
    char name[50];
    float balance;
    Transaction* history;
    struct Account* prev;
    struct Account* next;
} Account;

#endif