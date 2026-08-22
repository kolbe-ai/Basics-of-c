#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of rows and columns : ");
    scanf("%d",&n);
    double a[n][n];
    int i,j;
    for ( i = 0 ; i<n ; i++){
        for ( j = 0 ; j<n ; j++){
            printf("Enter a[%d][%d] : ",i,j);
            scanf("%lf",&a[i][j]);
        }
    }

    for ( i = 0 ; i<n ; i++){
        for ( j = 0 ; j<n ; j++){
            printf("%.2lf\t",a[i][j]);
        }
        printf("\n");
    }

    int k ; 
    double ratio, d = 1;
    for ( k = 0 ; k<n-1 ; k++){
        for ( i = k+1 ; i<n ; i++){
            if (a[k][k] == 0 ){
                printf("Cannot");
                return 0;
            }
            ratio = a[i][k] / a[k][k];
            for ( j = 0 ; j<n ; j++){
                a[i][j] = a[i][j] - ratio * a[k][j];
            }
        }
    }

    printf("\nThe matrix is\n\n");
    for ( i = 0; i<n ; i++){
        for ( j =0 ; j<n ; j++){
            printf("%.2lf\t",a[i][j]);
        }
        printf("\n");
    }
    for ( i = 0 ; i< n ; i++){
        int s = a[i][i] ;
        d = d*s;
    }

    printf("Determinate of the given matrix is %.2lf",d);
}