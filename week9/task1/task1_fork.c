// Simple fork example
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    printf("Before fork | My PID: %d\n", getpid());

    fork();  // Creates a child process

    printf("After fork | My PID: %d\n", getpid());

    return 0;
}
