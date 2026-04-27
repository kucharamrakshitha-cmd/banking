#include <stdio.h>
#include <string.h>
#include "queue.h"

Transaction queue[100];
int front = 0, rear = 0;

void enqueue(Transaction t) {
    if (rear == 100) printf("Queue Full!\n");
    else queue[rear++] = t;
}

void dequeue() {
    if (front == rear) printf("Queue Empty!\n");
    else front++;
}

void dailySummary() {
    float totalDeposit = 0, totalWithdraw = 0;
    for (int i = front; i < rear; i++) {
        if (strcmp(queue[i].type, "deposit") == 0)
            totalDeposit += queue[i].amount;
        else
            totalWithdraw += queue[i].amount;
    }
    printf("\n--- Daily Summary ---\n");
    printf("Total Deposits:    %.2f\n", totalDeposit);
    printf("Total Withdrawals: %.2f\n", totalWithdraw);
}