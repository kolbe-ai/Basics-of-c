#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows and columns in the matrix: ");
    scanf("%d", &n);

    double a[n][n]; // use double for division
    int i, j, k;
    double ratio, det = 1;

    // Input matrix
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Enter a[%d][%d]: ", i, j);
            scanf("%lf", &a[i][j]);
        }
    }

    // Print original matrix
    printf("\n*** MATRIX ***\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%.2lf\t", a[i][j]);
        }
        printf("\n");
    }

    // Make matrix upper triangular
    for (k = 0; k < n - 1; k++) {
        for (i = k + 1; i < n; i++) {
            if (a[k][k] == 0) {
                printf("\nCannot divide by zero !\n");
                return 0;
            }

            ratio = a[i][k] / a[k][k];
            for (j = k; j < n; j++) {
                a[i][j] = a[i][j] - ratio * a[k][j];
            }
        }
    }

    // Print upper triangular matrix
    printf("\n*** Upper Triangular Matrix ***\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%.2lf\t", a[i][j]);
        }
        printf("\n");
    }

    // Compute determinant = product of diagonal elements
    for (i = 0; i < n; i++) {
        det *= a[i][i];
    }

    printf("\nDeterminant = %.2lf\n", det);

    return 0;
}
