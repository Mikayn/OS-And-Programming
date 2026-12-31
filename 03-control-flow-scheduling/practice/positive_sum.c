#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;

    printf("Enter up to 10 integers (0 to stop):\n");
    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &n) != 1)
            break;
        if (n < 0)
            continue;
        if (n == 0)
            break;
        sum += n;
    }

    printf("Sum of positive numbers: %lld\n", sum);
    return 0;
}
