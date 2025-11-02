#include <stdio.h>

int main() {
    int n, i, index = -1;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Linear search for first occurrence of 99
    for (i = 0; i < n; i++) {
        if (arr[i] == 99) {
            index = i; // store the index of first occurrence
            break;     // stop at first match
        }
    }

    // Output result
    if (index != -1)
        printf("The first occurrence of 99 is at index %d.\n", index);
    else
        printf("99 is not present in the array.\n");

    return 0;
}
