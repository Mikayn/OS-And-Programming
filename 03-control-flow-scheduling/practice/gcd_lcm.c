#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter two positive integers: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Both numbers must be positive\n");
        return 1;
    }

    int x = a, y = b;
    while (y != 0) {
        int temp = x % y;
        x = y;
        y = temp;
    }

    long long lcm = (long long)(a / x) * b;

    printf("GCD = %d\n", x);
    printf("LCM = %lld\n", lcm);
    return 0;
}
