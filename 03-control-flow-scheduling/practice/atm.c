#include <stdio.h>

int main(void) {
    int balance, amount;

    printf("Enter balance and withdrawal amount: ");
    if (scanf("%d %d", &balance, &amount) != 2) {
        printf("Invalid input\n");
        return 1;
    }

    if (amount > 0) {
        if (amount % 100 == 0) {
            if (amount <= balance) {
                printf("Success. Updated balance: %d\n", balance - amount);
            } else {
                printf("Rejected: insufficient balance\n");
            }
        } else {
            printf("Rejected: amount must be a multiple of 100\n");
        }
    } else {
        printf("Rejected: amount must be positive\n");
    }
    return 0;
}
