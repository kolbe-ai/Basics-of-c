#include <stdio.h>
int main()
{
    int m,n;
    printf("Enter the number rows square matrix: ");
    scanf("%d",&m);
    printf("Enter the number column of square matrix: ");
    scanf("%d",&n);
    int i,j;
    i = m;
    j = n;
    int a[i][j],c[j][i];
    printf("\n\nGiven Matrix:\n\n");
    for( i = 0; i<m ; i++){
        for ( j = 0; j<n ; j++){
            printf("Enter the element a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for( i = 0; i<m ; i++){
        for ( j = 0; j<n ; j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }


    //Inverse
    printf("\n\nInverse Matrix:\n\n");
    for( i = 0; i<m ; i++){
        for ( j = 0; j<n ; j++){
            c[j][i] = a[i][j];
        }
    }
    for( i = 0; i<n ; i++){
        for ( j = 0; j<m ; j++){
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}