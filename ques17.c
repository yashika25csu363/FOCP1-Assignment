#include <stdio.h>

int main() {
    int n, i, pos, delete_index;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print array before deletion
    printf("\nArray before deletion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Choose deletion position
    printf("\nChoose position to delete:\n");
    printf("1. Front\n2. Middle\n3. End\n");
    scanf("%d", &pos);

    switch(pos) {
        case 1: // Front
            delete_index = 0;
            break;
        case 2: // Middle
            delete_index = n / 2; // middle index
            break;
        case 3: // End
            delete_index = n - 1;
            break;
        default:
            printf("Invalid choice!\n");
            return 0;
    }

    // Shift elements to remove the chosen element
    for (i = delete_index; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--; // decrease array size

    // Print array after deletion
    printf("\nArray after deletion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
