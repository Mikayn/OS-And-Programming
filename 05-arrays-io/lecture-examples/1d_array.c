# include <stdio.h>

int main () {
    int numbers[4] = {10, 20, 30, 40};

    // WRITE (Modify)
    numbers[0] = 50;

    //READ (Access)
    int value = numbers[2];

    printf ("Modified 1st element %d\n", numbers[0]);
    printf ("Accessed 3rd element %d\n", value);

    return 0;
}