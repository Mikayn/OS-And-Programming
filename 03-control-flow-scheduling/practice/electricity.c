#include <stdio.h>

int main(void) {
    double units, bill;

    printf("Enter units consumed: ");
    if (scanf("%lf", &units) != 1 || units < 0) {
        printf("Invalid units\n");
        return 1;
    }

    if (units <= 50)
        bill = units * 0.50;
    else if (units <= 150)
        bill = 50 * 0.50 + (units - 50) * 0.75;
    else if (units <= 250)
        bill = 50 * 0.50 + 100 * 0.75 + (units - 150) * 1.20;
    else
        bill = 50 * 0.50 + 100 * 0.75 + 100 * 1.20 + (units - 250) * 1.50;

    double surcharge = bill * 0.20;

    printf("Energy charge: %.2f\n", bill);
    printf("Surcharge (20%%): %.2f\n", surcharge);
    printf("Total bill: %.2f\n", bill + surcharge);
    return 0;
}
