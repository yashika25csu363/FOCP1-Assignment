#include <stdio.h>

int main() {
    int n, i;

    // Input array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find a peak element
    int peak_found = 0;
    for (i = 0; i < n; i++) {
        if ((i == 0 || arr[i] >= arr[i-1]) && (i == n-1 || arr[i] >= arr[i+1])) {
            printf("Peak element found: %d at index %d\n", arr[i], i);
            peak_found = 1;
            break; // first peak
        }
    }

    if (!peak_found) {
        printf("No peak element found.\n");
    }

    return 0;
}
