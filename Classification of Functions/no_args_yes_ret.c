# include <stdio.h>

int get_fixed_num(void) {
    return 22;
}

int main(void) {
    int n = get_fixed_num();

    printf ("The returned number is %d\n", n);
    return 0;
}