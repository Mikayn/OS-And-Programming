# include <stdio.h>
# include <unistd.h>
# include <sys/types.h>

int main () {
    printf ("Before forking, the PID is: %d\n ", getpid());

    fork(); // Creates the other process

    // It will print twice because two independent processes run this. 
    printf ("After forking, the PID is: %d\n ", getpid());

    return 0;
}