#include <stdio.h>
#include <stdlib.h>

int global_var = 100;        // Data segment (initialized)
int bss_var;                 // BSS segment (uninitialized -> zero)
static int static_var = 200; // Data segment

int main() {
    int local_var = 300;             // Stack
    static int local_static = 400;   // Data segment

    int *heap_var = (int*)malloc(sizeof(int));  // Heap
    *heap_var = 500;

    printf("=== Variable Addresses ===\n\n");
    printf("global_var:    %p (Data)\n",  (void*)&global_var);
    printf("static_var:    %p (Data)\n",  (void*)&static_var);
    printf("local_static:  %p (Data)\n",  (void*)&local_static);
    printf("bss_var:       %p (BSS)\n",   (void*)&bss_var);
    printf("local_var:     %p (Stack)\n", (void*)&local_var);
    printf("heap_var ptr:  %p (Stack - pointer itself)\n", (void*)&heap_var);
    printf("*heap_var:     %p (Heap - actual data)\n",     (void*)heap_var);

    free(heap_var);
    return 0;
}