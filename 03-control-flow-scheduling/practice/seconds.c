#include <stdio.h>

int main(void) {
    int total;

    printf("Enter total seconds: ");
    if (scanf("%d", &total) != 1 || total < 0) {
        printf("Invalid input\n");
        return 1;
    }

    int hours = total / 3600;
    int minutes = (total % 3600) / 60;
    int seconds = total % 60;

    printf("%d:%d:%d\n", hours, minutes, seconds);
    return 0;
}
