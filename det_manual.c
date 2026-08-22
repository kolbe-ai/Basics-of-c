#include <stdio.h>

#define SIZE 3

// Function to calculate determinant (Recursive for 3x3)
int getDeterminant(int matrix[SIZE][SIZE]) {
    int det = 0;
    det = matrix[0][0] * (matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1])
        - matrix[0][1] * (matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0])
        + matrix[0][2] * (matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0]);
    return det;
}

int main() {
    int a[SIZE][SIZE], b[SIZE][SIZE], res[SIZE][SIZE];
    int i, j, k;

    printf("Enter elements for 3x3 Matrix A:\n");
    for(i=0; i<SIZE; i++)
        for(j=0; j<SIZE; j++) scanf("%d", &a[i][j]);

    printf("Enter elements for 3x3 Matrix B:\n");
    for(i=0; i<SIZE; i++)
        for(j=0; j<SIZE; j++) scanf("%d", &b[i][j]);

    // 1. ADDITION
    printf("\nAddition (A+B):\n");
    for(i=0; i<SIZE; i++) {
        for(j=0; j<SIZE; j++) printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }

    // 2. SUBTRACTION
    printf("\nSubtraction (A-B):\n");
    for(i=0; i<SIZE; i++) {
        for(j=0; j<SIZE; j++) printf("%d ", a[i][j] - b[i][j]);
        printf("\n");
    }

    // 3. MULTIPLICATION
    printf("\nMultiplication (A*B):\n");
    for(i=0; i<SIZE; i++) {
        for(j=0; j<SIZE; j++) {
            res[i][j] = 0;
            for(k=0; k<SIZE; k++) res[i][j] += a[i][k] * b[k][j];
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }

    // 4. TRANSPOSE (of Matrix A)
    printf("\nTranspose of A:\n");
    for(i=0; i<SIZE; i++) {
        for(j=0; j<SIZE; j++) printf("%d ", a[j][i]);
        printf("\n");
    }

    // 5. DETERMINANT (of Matrix A)
    printf("\nDeterminant of A: %d\n", getDeterminant(a));

    return 0;
}