#include <stdio.h>

// 1️⃣ Using a Temporary Variable
void swapUsingTemp(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("After swapping (using temp): a = %d, b = %d\n", a, b);
}

// 2️⃣ Using Arithmetic Operations
void swapUsingArithmetic(int a, int b) {
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swapping (using arithmetic): a = %d, b = %d\n", a, b);
}

// 3️⃣ Using Bitwise XOR Operator
void swapUsingXOR(int a, int b) {
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After swapping (using XOR): a = %d, b = %d\n", a, b);
}

// 4️⃣ Using Pointers
void swapUsingPointers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nOriginal values: a = %d, b = %d\n\n", a, b);

    // Method 1: Temporary variable
    swapUsingTemp(a, b);

    // Method 2: Arithmetic
    swapUsingArithmetic(a, b);

    // Method 3: Bitwise XOR
    swapUsingXOR(a, b);

    // Method 4: Using pointers (direct memory manipulation)
    int x = a, y = b; // copy original values
    swapUsingPointers(&x, &y);
    printf("After swapping (using pointers): a = %d, b = %d\n", x, y);

    return 0;
}
