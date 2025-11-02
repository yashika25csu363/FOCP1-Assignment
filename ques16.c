#include <stdio.h>

int main() {
    int n, i, pos, element;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n + 1]; // +1 for new element

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print array before insertion
    printf("\nArray before insertion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Input element to insert
    printf("\nEnter the element to insert: ");
    scanf("%d", &element);

    // Choose insertion position
    printf("Choose position to insert:\n");
    printf("1. Front\n2. Middle\n3. End\n");
    scanf("%d", &pos);

    int insert_index;

    switch(pos) {
        case 1: // Front
            insert_index = 0;
            break;
        case 2: // Middle
            insert_index = n / 2; // middle index
            break;
        case 3: // End
            insert_index = n;
            break;
        default:
            printf("Invalid choice!\n");
            return 0;
    }

    // Shift elements to make space for new element
    for (i = n; i > insert_index; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert the new element
    arr[insert_index] = element;
    n++; // increase array size

    // Print array after insertion
    printf("\nArray after insertion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
