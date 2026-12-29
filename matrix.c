#include <stdio.h>

int main() {
    int matrix[3][3], i, j;

    // Read elements
    printf("Enter 9 elements:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &matrix[i][j]);

    // Display the matrix
    printf("The 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d\t", matrix[i][j]);
        printf("\n");
    }
    return 0;
}   
