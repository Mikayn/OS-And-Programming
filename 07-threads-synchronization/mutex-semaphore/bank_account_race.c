# include <stdio.h>
# include <pthread.h> 

int bank_balance = 1000;

void *depositor(void *arg) {
    for (int i=0; i < 100000; i++) {
        bank_balance += 10;
    }
}

void *withdrawer(void *arg) {
    for (int i=0; i < 100000; i++) {
        bank_balance -= 10;
    }
}

int main () {
    pthread_t thread1, thread2;

    pthread_create (&thread1, NULL, depositor, NULL);    
    pthread_create (&thread2, NULL, withdrawer, NULL);    

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    printf ("The expected final balance is 1000\n");
    printf ("The final balance is: %d\n", bank_balance);
}