#include <stdio.h>
int main(){
    int m,n;
    printf("Enter the number of rows in the first matrix: ");
    scanf("%d",&m);
    printf("Enter the number of columns in the first matrix: ");
    scanf("%d",&n);
    int a[m][n];
    int i,j;
    
    for (i = 0 ; i<m ; i++){
        for ( j = 0 ; j<n ; j++){
            printf("Enter a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    
    //showing the first matrix
    printf("\n\n\n*** FIRST MATRIX ***\n");
    for (i = 0 ; i<m ; i++){
        for ( j = 0 ; j<n ; j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    int n1,p;
    printf("\n\nEnter the number of rows in the second matrix: ");
    scanf("%d",&n1);
    printf("Enter the number of columns in the second matrix: ");
    scanf("%d",&p);
    int b[n1][p];

    if (n != n1 ){
        printf("\n\n*** TO FIND THE MULTIPLE OF TWO MATRIX, NUMBER OF COLUMNS OF THE FIRST MATRIX SHOULD BE EQUAL TO THE NUMBER OF ROWS IN THE SECOND MATRIX ***");
    }


    else{
        n = n1;
        for (i = 0 ; i<n ; i++){
            for ( j = 0 ; j<p ; j++){
                printf("Enter b[%d][%d]: ",i,j);
                scanf("%d",&b[i][j]);
            }
        }


        //showing the second matrix
        printf("\n\n\n*** SECOND MATRIX ***\n");
        for (i = 0 ; i<n ; i++){
            for ( j = 0 ; j<p ; j++){
                printf("%d\t",b[i][j]);
            }
            printf("\n");
        }
        
        
        //Doing multiplication
        int c[m][p],x,s = 0;
        for (i = 0 ; i<m ; i++){
            for (j = 0 ; j<p ; j++){
                s = 0;
                for ( int k = 0 ; k<n ; k++){
                    x = a[i][k]*b[k][j];
                    s = x+s;
                    c[i][j] = s;
                }
            }
        }
        //printf("\n%d is sum",s);
        
        //showing the multiplication
    
        printf("\n\nMULTIPLIED MATRIX IS: \n");
        for( i = 0 ; i<m ; i++){
            for ( j = 0 ; j<p ; j++ ){
                printf("%d\t",c[i][j]);
            }
            printf("\n");
        }
    }

}