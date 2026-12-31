#include <stdio.h>

/* unsigned long long holds factorials only up to 20! */
unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;
    return result;
}

unsigned long long nCr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

unsigned long long nPr(int n, int r) {
    return factorial(n) / factorial(n - r);
}

int main(void) {
    int n, r;

    printf("Enter n and r: ");
    if (scanf("%d %d", &n, &r) != 2 || n < 0 || n > 20 || r < 0 || r > n) {
        printf("Invalid input (need 0 <= r <= n <= 20)\n");
        return 1;
    }

    printf("nCr = %llu\n", nCr(n, r));
    printf("nPr = %llu\n", nPr(n, r));
    return 0;
}
