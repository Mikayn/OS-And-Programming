#include <stdio.h>

int main(void) {
    int n;

    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("N must be a positive integer\n");
        return 1;
    }

    long long sum = 0;
    for (long long i = 1; i <= n; i++) {
        if (i % 2 != 0)
            sum += i;
        else
            sum -= i;
    }

    printf("Sum = %lld\n", sum);
    return 0;
}
