#include <stdio.h>
#include "stack.h"

Transaction stack[100];
int top = -1;

void push(Transaction t) {
    if (top == 99) printf("Stack Full!\n");
    else stack[++top] = t;
}

Transaction pop() {
    Transaction empty = {0};
    if (top == -1) { printf("Nothing to undo!\n"); return empty; }
    return stack[top--];
}

void peek() {
    if (top == -1) printf("No transactions!\n");
    else printf("Last: %s | Amount: %.2f\n", 
                stack[top].type, stack[top].amount);
}