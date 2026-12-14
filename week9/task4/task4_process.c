#include <stdio.h>
#include <unistd.h>

int main() {
    fork();  // First fork
    fork();  // Second fork

    printf("PID: %d | Parent PID: %d\n", getpid(), getppid());

    return 0;
}
