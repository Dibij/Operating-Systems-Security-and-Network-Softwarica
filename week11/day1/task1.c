#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* newthread(void* arg){
    printf("New thread cr eated\n");
    return NULL;
}
int main(){
    pthread_t thread;
    pthread_create(&thread, NULL, newthread, NULL);
    printf("Main thread is running\n");
    return 0;
}