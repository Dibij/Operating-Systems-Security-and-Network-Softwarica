#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

char log_buffer[50];
int log_index = 0;

void *write_log(void *arg) {
    char id = *(char *)arg;

    for (int i = 0; i < 5; i++) {
        int index = log_index;    
        // usleep(100);              
        log_buffer[index] = id;   
        log_index = index + 1;    
    }
    return NULL;
}

int main() {
    pthread_t t1, t2, t3;
    char id1 = '1', id2 = '2', id3 = '3';

    pthread_create(&t1, NULL, write_log, &id1);
    pthread_create(&t2, NULL, write_log, &id2);
    pthread_create(&t3, NULL, write_log, &id3);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    printf("Log buffer: %s\n", log_buffer);
    printf("Final log_index: %d\n", log_index);
    return 0;
}