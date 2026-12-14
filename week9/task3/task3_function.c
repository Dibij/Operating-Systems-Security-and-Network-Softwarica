#include <stdio.h>

int jode(int a, int b) {
    return a + b;
}

int ghatau(int a, int b) {
    return a - b;
}

int main() {
    int jod = jode(15, 10);
    int ghatau_result = ghatau(15, 10);

    printf("The sum is: %d\n", jod);
    printf("The difference is: %d\n", ghatau_result);

    return 0;
}
