#include <stdio.h>

void try_double(int x) {
    x *= 2;                              /* changes only the local copy */
    printf("Inside try_double: x = %d\n", x);
}

int main(void) {
    int num;

    printf("Enter a number: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    try_double(num);
    printf("In main after the call: num = %d (unchanged)\n", num);
    return 0;
}
