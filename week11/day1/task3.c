#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* newthread(void* arg){
    for (int i =0; i<5;i++){
        sleep(1);
        printf("thread is running.... %d\n", i + 1);
    }
    return NULL;
}
int main(){
    pthread_t thread;
    pthread_create(&thread, NULL, newthread, NULL);
    
    for(int i = 0; i < 5; i++){
        sleep(1);
        printf("Main thread is running.... %d\n", i + 1);
    }    
    pthread_join(thread, NULL);
    return 0;
}