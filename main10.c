#include <stdio.h>

int main() {
    // 1. Initialize an array with some positive and negative numbers
    int arr[] = {12, -4, 0, -3, 8, -5, 2};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Output:\n");
    printf("Negative elements from an Array: ");

    // 2. Loop through the array
    int first = 1; // Helper variable to manage comma formatting
    for (int i = 0; i < size; i++) {
        // 3. Check if the element is negative
        if (arr[i] < 0) {
            if (!first) {
                printf(", ");
            }
            printf("%d", arr[i]);
            first = 0;
        }
    }

    printf("\n");
    return 0;
}