    #include <stdio.h>

int main() {
    int arr[] = {2, 10, 10, 100, 2, 10, 11, 2, 11, 2}; // Example input
    int n = sizeof(arr) / sizeof(arr[0]);
    int found = 0; // Flag to check if any duplicate exists

    printf("Duplicate elements in the array: ");

    for (int i = 0; i < n; i++) {
        // Skip if element already printed
        int alreadyPrinted = 0;
        for (int k = 0; k < i; k++) {
            if (arr[i] == arr[k]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (alreadyPrinted) continue;

        // Count occurrences of arr[i] after index i
        int count = 0;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("-1");
    }

    printf("\n");
    return 0;
}
