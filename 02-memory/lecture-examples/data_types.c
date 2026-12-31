#include <stdio.h>

int main() {
    printf("=== Data Types Sizes on This System ===\n\n");

    printf("Char: %zu bytes\n", sizeof(char));
    printf("Int: %zu bytes\n", sizeof(int));
    printf("Float: %zu bytes\n", sizeof(float));
    printf("Double: %zu bytes\n", sizeof(double));
    printf("Long: %zu bytes\n", sizeof(long));
    printf("Pointer: %zu bytes\n", sizeof(int*));
 
    return 0;
}