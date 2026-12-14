#include <stdio.h>

int main(){
    // Create a matric with 2 rows and 3 columns
    int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};

    int val = arr[1][2]; // Accessing the element in the second row and third column
    printf("The vaue at arr[1][2] is : %d\n", val);
    
    arr[0][2] = 999;
    printf("The value at arr[0][2] is now : %d\n", arr[0][2]);

    return 0;
}