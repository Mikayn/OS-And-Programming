#include <stdio.h>

int main(void) {
    int day, month, year, max_day;

    printf("Enter day month year: ");
    if (scanf("%d %d %d", &day, &month, &year) != 3 ||
        year < 1 || month < 1 || month > 12) {
        printf("Invalid date\n");
        return 1;
    }

    if (month == 2) {
        int leap = (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
        max_day = leap ? 29 : 28;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        max_day = 30;
    } else {
        max_day = 31;
    }

    if (day >= 1 && day <= max_day)
        printf("Valid date\n");
    else
        printf("Invalid date\n");
    return 0;
}
