#include <stdio.h>

int main(void) {
    int amount;

    printf("Enter amount: ");
    if (scanf("%d", &amount) != 1 || amount < 0) {
        printf("Invalid amount\n");
        return 1;
    }

    printf("500 x %d\n", amount / 500);  amount %= 500;
    printf("100 x %d\n", amount / 100);  amount %= 100;
    printf("50  x %d\n", amount / 50);   amount %= 50;
    printf("20  x %d\n", amount / 20);   amount %= 20;
    printf("10  x %d\n", amount / 10);   amount %= 10;
    printf("5   x %d\n", amount / 5);    amount %= 5;
    printf("1   x %d\n", amount);
    return 0;
}
