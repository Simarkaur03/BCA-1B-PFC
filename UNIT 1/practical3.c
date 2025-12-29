#include <stdio.h>

int main() {
    int A, B;

    printf("Enter the first number (A): ");
    scanf("%d", &A);

    printf("Enter the second number (B): ");
    scanf("%d", &B);

    if (A > B) {
        printf("%d is larger than %d.\n", A, B);
    } else if (B > A) {
        printf("%d is larger than %d.\n", B, A);
    } else {
        printf("Both numbers, %d and %d, are equal.\n", A, B);
    }
 printf("Simar kaur\n");

    return 0;
}