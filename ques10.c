#include <stdio.h>

int main() {
    int n, i, count = 0;

    // Input array size
    printf("Enter the number of students: ");
    scanf("%d", &n);

    int marks[n];

    // Input marks
    printf("Enter the marks of %d students:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    // Scan marks array to find 99
    printf("\nStudents who scored 99:\n");
    for (i = 0; i < n; i++) {
        if (marks[i] == 99) {
            printf("Student %d\n", i + 1); // assuming student numbers start from 1
            count++;
        }
    }

    // Output frequency
    if (count > 0)
        printf("\nTotal number of students who scored 99: %d\n", count);
    else
        printf("\nNo student scored 99.\n");

    return 0;
}
