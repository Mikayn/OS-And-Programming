# include <stdio.h>

int plus (int a, int b) {
    return a+b;
}

int minus (int a, int b) {
    return a-b;
}

int main () {
    int add = plus(15,10);
    int sub = minus(15, 10);

    printf ("The sum is: %d\n ", add);
    printf ("The difference is %d\n ", sub);

    return 0;
}