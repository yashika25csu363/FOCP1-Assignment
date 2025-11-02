#include <stdio.h>

int main() {
    int n, i;
    
    // Input array size
    printf("Enter the number of scores: ");
    scanf("%d", &n);

    int scores[n];
    int even_array[n]; // maximum possible size
    int odd_array[n];  // maximum possible size
    int even_count = 0, odd_count = 0;

    // Input scores
    printf("Enter the scores:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Traverse and separate into even and odd arrays
    for (i = 0; i < n; i++) {
        if (scores[i] % 2 == 0) {
            even_array[even_count++] = scores[i];
        } else {
            odd_array[odd_count++] = scores[i];
        }
    }

    // Print even array
    printf("\nEven scores (%d): ", even_count);
    for (i = 0; i < even_count; i++) {
        printf("%d ", even_array[i]);
    }

    // Print odd array
    printf("\nOdd scores (%d): ", odd_count);
    for (i = 0; i < odd_count; i++) {
        printf("%d ", odd_array[i]);
    }

    printf("\n");
    return 0;
}
