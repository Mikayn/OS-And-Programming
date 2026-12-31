# include <stdio.h>
# include <unistd.h>

int main () {
    printf("Before fork 1.\n");
    fork();

    printf("After fork 1, before fork 2\n");
    fork();

    printf("After fork 2\n");
}