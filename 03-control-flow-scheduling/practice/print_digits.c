#include <stdio.h>

void print_digits_forward(int n) {
    if (n <= -10 || n >= 10)
        print_digits_forward(n / 10);   /* print the higher digits first */

    int d = n % 10;
    printf("%d ", d < 0 ? -d : d);
}

int main(void) {
    int n;

    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (n < 0)
        printf("- ");
    print_digits_forward(n);
    printf("\n");
    return 0;
}
