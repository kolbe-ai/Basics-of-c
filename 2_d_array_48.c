#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of row and column in the matrix: ");
    scanf("%d",&n);
    int a[n][n];
    int i,j;
    for (i = 0 ; i<n ; i++){
        for (j = 0 ; j<n ; j++){
            printf("Enter a[%d][%d]: ");
            scanf("%d",&a[i][j]);
        }
    }

    printf("\n\nThe matrix is: ");
    for ( i = 0 ; i<n ; i++){
        for ( j = 0 ; j<n ; j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    


}