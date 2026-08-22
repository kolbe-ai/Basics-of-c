#include <stdio.h>
int main()
{
    printf("Enter the number of elements needed in the row: ");
    int m;
    scanf("%d",&m);
    printf("Enter the number of elements needed in the column: ");
    int n;
    scanf("%d",&n);
    int i,j;
    i = m;
    j = n;
    int a[i][j],b[i][j],c[i][j];

    //first matrix
    printf("\n\nThe numbers in first array\n\n");
    for (i = 0; i<m ; i++){
        for (j = 0; j<n ; j++){
            printf("Enter the number for a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);            
        }
    }
    for (i = 0; i<m ; i++){
        for (j = 0; j<n ; j++){
            printf("%d\t",a[i][j]);        
        }
        printf("\n");
    }

    //second matrix
    printf("\n\nThe numbers in second array\n\n");
    for (i = 0; i<m ; i++){
        for (j = 0; j<n ; j++){
            printf("Enter the number for b[%d][%d]: ",i,j);
            scanf("%d",&b[i][j]);            
        }
    }
    for (i = 0; i<m ; i++){
        for (j = 0; j<n ; j++){
            printf("%d\t",b[i][j]);        
        }
        printf("\n");
    }

    //sum
    printf("\n\nThe sum matrix\n\n");
    for (i = 0; i<m ; i++){
        for (j = 0; j<n ; j++){
            c[i][j] = a[i][j] + b[i][j];          
        }
    }
    for (i = 0; i<m ; i++){
        for (j = 0; j<n ; j++){
            printf("%d\t",c[i][j]);        
        }
        printf("\n");
    }
    return 0;
}