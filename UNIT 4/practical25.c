#include <stdio.h>

void printSquare(int n) {
    int result = n * n;
    printf("Inside printSquare function: %d\n", result);
}

int getSquare(int n) {
    int result = n * n;
    return result; 
}

int main() {
    int number = 5;
    int savedValue;

    printf("--- Test 1: printf ---\n");
    printSquare(number);

    printf("\n--- Test 2: return ---\n");
    savedValue = getSquare(number); 
    
    int bonus = savedValue + 10; 
    printf("We used the returned value to calculate bonus: %d\n", bonus);

    return 0;
}