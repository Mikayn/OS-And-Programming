#include <stdio.h>

int main(void) {
    int rows, cols;

    printf("Enter rows and cols: ");
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || cols < 1) {
        printf("Invalid input\n");
        return 1;
    }

    for (int r = 1; r <= rows; r++) {
        for (int c = 1; c <= cols; c++) {
            if (r == 1 || r == rows || c == 1 || c == cols)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
