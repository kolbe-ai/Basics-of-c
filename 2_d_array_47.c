#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of rows and column in the matrix: ");
    scanf("%d",&n);
    int a[n][n];
    int i,j;
    for (i = 0; i<n ; i++){
        for (j = 0; j<n ; j++){
            printf("Enter a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }        
    }
    
    //printing the matrix
    printf("\n\nThe matrix is: \n\n");
    for(i = 0 ; i<n ; i++){
        for ( j = 0 ; j<n ; j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    //compairing the elements 
    int f = 0;
    for ( i = 0 ; i<n ; i++){
        for ( j = 0 ; j<n ; j++ ){
            if (a[i][j] == a[j][i]){
                f = 1;
            }else{
                f = 0;
                break;
            }
        }
    }

    //checking if the upper triangle is equal to lower triangle
    if ( f == 1 )
        printf("\n\nThe given matrix have upper triangle and lower triangle same"); 
    else
        printf("\n\nThe given matrix don't have upper triangle and lower triangle same");
    
    return 0;


}