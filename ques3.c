#include <stdio.h>

// Function to subtract two integers using bitwise operators
int subtract(int a, int b) {
    // Use two's complement method:
    // a - b = a + (~b + 1)
    while (b != 0) {
        // borrow contains common set bits of ~a and b
        unsigned borrow = (~a) & b;

        // Subtraction of bits where at least one of the bits is not set
        a = a ^ b;

        // Borrow is shifted by one so that subtracting it from a gives the required result
        b = borrow << 1;
    }
    return a;
}

int main() {
    int num1, num2;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("Result of %d - %d = %d\n", num1, num2, subtract(num1, num2));

    return 0;
}
