# include <stdio.h>
# include <unistd.h>

int main() {
    int choice;

    // Print PID at the start
    printf ("Current PID is %d\n", getpid());

    printf ("Do you want to continue? (1 for Yes, 0 for No)");
    scanf ("%d", &choice);

    if (choice == 1) {
        printf ("Continuing..\n");
        sleep(5);
        return 0; // SUccess
    } else {
        printf ("Exiting..\n");

        return 1; // Failure/Abort
    }
}