#ifndef ACCOUNT_H
#define ACCOUNT_H
#include "structs.h"

void createAccount(int id, char name[], float balance);
void deleteAccount(int id);
Account* searchAccount(int id);
void displayAllAccounts();

#endif