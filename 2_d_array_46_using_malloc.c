#include <stdio.h>
#include <stdlib.h>
int main(){
    int r;
    printf("Enter the number of rows and columns in the matrix : ");
    scanf("%d",&r);
    int c = r;
    int **a;
    a = (int **) malloc ( r*sizeof(int*));
    int i,j;
    for(i = 0 ; i<r ; i++){
        a[i] = (int *) malloc (c *sizeof(int));
    }
    for ( i = 0 ; i<r ; i++){
        for ( j = 0 ; j<c ; j++){
            printf("Enter a[%d][%d] : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("\n\n---The matrix is ---\n");
    for(i=0;i<r;i++){
        for(j = 0 ; j < c ; j++ ){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    int k = r-1;
    int f;
    j = 0;
    for ( i = 0 ; i< r; i++){
        if ( a[i][j] != a[i][k]){
            f = 0;
            printf("*** %d ***",i);
            break;
        }
        f = 1;
        j++;
        k--;
    }
    if ( f == 1 ){
        printf("\n\n--- THE GIVEN MATRIX HAVE FORWARD AND BACKWARD DIAGONALS SAME ---");
    }else{
        printf("\n\n--- THE GIVEN MATRIX DON'T HAVE FORWARD AND BACKWARD DIAGONALS SAME ---");
    }
    for (i = 0 ; i<r; i++){
        free(a[i]);
    }
    free(a);
    return 0;
}