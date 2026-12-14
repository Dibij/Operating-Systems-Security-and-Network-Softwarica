#include <stdio.h>

int main(){
    int number[4] = {1, 2, 3, 4};

    number[0] = 10;

    int value = number[3];

    printf("The original array is: %d, %d, %d, %d\n", number[0], number[1], number[2], number[3]);
    printf("The value of number at index 3 is: %d\n", value);
    printf("The value of number at index 0  is: %d\n", number[0]);

    return 0;
}