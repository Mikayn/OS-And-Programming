#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

char log_buffer[50];   // global, so it starts filled with '\0'
int log_index = 0;

void *writer(void *arg) {
    char id = *(char *)arg;              // '1', '2' or '3'

    for (int i = 0; i < 5; i++) {
        int current = log_index;         // 1. read the index
        usleep(100);
        log_buffer[current] = id;        // 2. write the ID into that slot
        log_index = current + 1;         // 3. increment from the old value
    }
    return NULL;
}

int main(void) {
    pthread_t t1, t2, t3;
    char id1 = '1', id2 = '2', id3 = '3';

    pthread_create(&t1, NULL, writer, &id1);
    pthread_create(&t2, NULL, writer, &id2);
    pthread_create(&t3, NULL, writer, &id3);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    printf("Log buffer: %s\n", log_buffer);
    printf("Final log_index: %d (expected 15)\n", log_index);
    return 0;
}
