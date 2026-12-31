#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;

    printf("Enter a 3-digit integer: ");
    if (scanf("%d", &n) != 1 || n < -999 || n > 999 || (n > -100 && n < 100)) {
        printf("Not a 3-digit number\n");
        return 1;
    }

    n = abs(n);
    int sum = n / 100 + (n / 10) % 10 + n % 10;

    printf("Sum of digits: %d\n", sum);
    return 0;
}
