#include <stdio.h>
#include <stdlib.h>
int main(){
    int r,c;
    printf("Enter the number of rows and columns : ");
    scanf("%d",&r);
    int **a = (int**) calloc(r,sizeof(int*));
    int i,j;
    for (i = 0 ;i < r ;i++){
        a[i] = (int*) calloc (r,sizeof(int));
    }

    printf("\n--- ENTER THE MATRIX ---\n\n");
    for ( i = 0; i<r ; i++){
        for ( j = 0 ; j<r ; j++){
            printf("Enter a[%d][%d] : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n\n--- THE ENTERED MATRIX IS ---\n\n");
    for ( i = 0 ; i<r ; i++){
        for ( j= 0 ; j<r ; j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    int f = 0;
    for ( i = 0 ; i<r ; i++){
        if ( f == 1)
            break;
        for ( j = 0 ; j<r ; j++){
            if (a[i][j] != a[j][i]){
                f = 1;
                break;
            }
            f = 0;
        }
    }
    if( f == 1)
        printf("\nTHE GIVEN MATRIX DON'T HAVE ITS UPPER TRIANGLE AND LOWER TRIANGLE EQUAL");
    else
        printf("\nTHE GIVEN MATRIX HAVE ITS UPPER TRIANGLE AND LOWER TRIANGLE EQUAL");
    for ( i = 0 ; i<r ; i++)
        free(a[i]);
    free(a);
    return 0;

}