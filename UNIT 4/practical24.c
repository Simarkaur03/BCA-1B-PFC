#include <stdio.h>

void modifyValue(int *x) {
    *x = *x + 100; 
    printf("Inside function: *x = %d\n", *x);
}

int main() {
    int num = 10;

    printf("Before function: num = %d\n", num);

    modifyValue(&num);

    printf("After function:  num = %d\n", num);

    return 0;
}