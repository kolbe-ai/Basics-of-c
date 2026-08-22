#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number rows and column of square matrix: ");
    scanf("%d",&n);
    int i,j,i1,j1;
    i = n;
    j = n;
    int a[i][j];
    printf("\n\nFirst array\n\n");

    // inputing elements into the array 
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            printf("Enter the element a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    //duplicating the elements
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            printf("%d\t",a[i][j]);
        }
        j1 = j-1;
        printf("\n");
    }
    i1 = i-1;

    //checking if diaganals are equal

    int f;
    for( i = 0; i<n ; i++){
        for ( j = 0; j<n ; j++){
            if(a[i][j]== a[i1][j1]){
                f = 0;
                break;                                          
            }
            else{
                f = 1;
                break;
            } 
        }
        printf("\n");
    }

    //checking if the elements in the array is diagonal is or not
    if (f == 1){
        printf("The given matrix is not diagonal matrix");
    }else{
        printf("The given matrix is diagonal matrix");
    }
    return 0;
}