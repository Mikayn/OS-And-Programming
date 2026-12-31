#include <stdio.h>

int main(void) {
    int days;

    printf("Enter total days: ");
    if (scanf("%d", &days) != 1 || days < 0) {
        printf("Invalid input\n");
        return 1;
    }

    int years = days / 365;
    int weeks = (days % 365) / 7;
    int rest = (days % 365) % 7;

    printf("Years: %d, Weeks: %d, Days: %d\n", years, weeks, rest);
    return 0;
}
