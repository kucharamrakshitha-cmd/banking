#ifndef TRANSACTION_H
#define TRANSACTION_H
#include "structs.h"

void deposit(int accountID, float amount);
void withdraw(int accountID, float amount);
void displayHistory(int accountID);

#endif