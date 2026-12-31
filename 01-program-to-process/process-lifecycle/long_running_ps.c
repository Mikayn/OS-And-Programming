// Long Running Process

#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Process is starting... Check the process using 'ps aux' \n");

    for(int i=1; i <= 30; i++) {
        sleep(1);
    }
    
    printf("Process has finished Running. \n");
    return 0;
}
