// Process ID vs Parent Process ID

#include <stdio.h>
#include <unistd.h>

int main() {
 // Get current Process ID
    pid_t my_pid = getpid();

    // Get Parent Process ID
    pid_t my_ppid = getppid();

    printf("The PID is: %d\n", my_pid);
    printf("The Parent PID is: %d\n", my_ppid);

    printf("About to sleep. Confirm the pid and ppid through 'ps aux' \n");
    
    sleep(20);
    
    return 0;
}
