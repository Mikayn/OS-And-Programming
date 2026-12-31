#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;

    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Last digit: %d\n", abs(n % 10));
    printf("Without last digit: %d\n", n / 10);
    return 0;
}
