# include <stdio.h>
# include <stdbool.h>

int main() {
    int amount, choice, balance=2000;

    printf ("Enter amount: ");
    scanf ("%d, &amount");

    for int (i = 0; i<=10; i++) {
        printf ("1. Chwck Balance \n2. Deposit Money \n3. Withdraw Money \n4. Exit");
        printf ("Enter the option: ")
        scanf ("%d", &choice);

        switch (choice) {
            case 1:
                printf ("%d\n", balance);
                break;

            case 2:
                balance += amount;
                printf ("%d\n, balance");
                break;
        }
    }

}