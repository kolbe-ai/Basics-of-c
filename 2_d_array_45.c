#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number rows and column of square matrix: ");
    scanf("%d",&n);
    int i,j;
    i = n;
    j = n;
    int a[i][j];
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


    int row = 0;
    printf("\n\n\n");
    for( i = 0; i<n ; i++){
        for (j = 0; j<n ; j++){
            row = a[i][j]+row;
        }
        printf("The sum of %d row is %d\n",i+1,row);  
        row = 0;      
    }

    int col = 0;
    printf("\n\n\n");
    for( i = 0; i<n ; i++){
        for (j = 0; j<n ; j++){
            col = a[j][i]+col;
        }
        printf("The sum of %d row is %d\n",i,col);  
        col = 0;
    }
    return 0;
}