#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number rows and column of square matrix: ");
    scanf("%d",&n);
    printf("Enter the number of elements needed in the column: ");
    int n;
    scanf("%d",&n);
    int i,j;
    i = n;
    j = n;
    int a[i][j], b[i][j] ,c[i][j];
    //first array
    printf("\n\nFirst array\n\n");
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            printf("Enter the element a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    //second array
    printf("\n\nSecond array\n\n");
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            printf("Enter the element b[%d][%d]: ",i,j);
            scanf("%d",&b[i][j]);
        }
    }
    printf("\n\nSecond array: \n\n");
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }


    //multiplication
    printf("\n\nMultiplication\n\n");
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            c[i][j] = a[i][j] * b[i][j];
        }
    }
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}