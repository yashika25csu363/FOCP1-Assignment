#include <stdio.h>

int main() {
    int i, j, space;
    int rows = 5; // fixed for the given pattern

    for (i = 1; i <= rows; i++) {
        // Left binary sequence
        for (j = 1; j <= i; j++) {
            printf("%d", j % 2);
        }

        // Spaces between left and right arms
        for (space = 1; space <= 2 * (rows - i); space++) {
            printf(" ");
        }

        // Right binary sequence
        for (j = 1; j <= i; j++) {
            printf("%d", j % 2);
        }

        printf("\n");
    }

    return 0;
}

