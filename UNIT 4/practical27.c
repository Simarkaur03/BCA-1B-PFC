#include <stdio.h>

long factorial(int n) {
    long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact= fact * i;
    }
    return fact;
    
}

int main() {
    int number;
    
    printf("Enter an integer: ");
    scanf("%d", &number);

    int result = factorial(number);

    printf("Factorial of %d is %d", number, result);

    return 0;
}