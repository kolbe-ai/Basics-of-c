#include <stdio.h>
#include <stdlib.h>
int main(){
    int **a;
    int r,c;
    printf("Enter the number of rows in the matrix: ");
    scanf("%d",&r);
    printf("Enter the number of columns in the matrix: ");
    scanf("%d",&c);
    a = (int**) calloc ( r, sizeof(int*));
    int i,j;
    for(i = 0 ; i<r ; i++){
        a[i] = (int*) calloc ( c, sizeof(int*));
    }

    printf("\n--- INPUTING THE MATRIX ---\n");
    for(i = 0 ; i<r ; i++){
        for(j = 0 ; j<c ; j++){
            printf("Enter a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("\n\n--- THE MATRIX ---\n");
    for (i = 0 ; i<r ; i++){
        for ( j=0 ; j<c ; j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    int sum = 0,x = 0 ;
    for ( i = 0; i<r ; i++){
        sum = 0;
        x = 0;
        for ( j = 0 ; j<c ; j++){
            x = a[i][j];
            sum = sum+x;
        }
        printf("\n\nThe sum of row number %d : %d",i+1,sum);
    }

    for ( i = 0 ; i<c ; i++){
        sum = 0; 
        x = 0;
        for ( j = 0 ; j<r ; j++){
            x = a[j][i];
            sum = sum+x;
        }
        printf("\n\nThe sum of the colum number %d : %d",i+1,sum);
    }
    return 0;
    
}