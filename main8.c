#include <stdio.h>

int main() {
    int rows = 3, cols = 3;
    // Initializing the matrix based on common 3x3 examples
    int a[3][3] = {
        {2, 4, 1},
        {3, 5, 4},
        {8, 2, 6}
    };
    int transpose[3][3];

    // Logic to find the transpose
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            transpose[j][i] = a[i][j];
        }
    }

    // Printing the result
    printf("The transpose matrix of an array:\n");
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}