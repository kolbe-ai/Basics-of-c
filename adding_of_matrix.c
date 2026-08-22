#include <stdio.h>
int main()
{
    int row,col,n,i,j;
    printf("Making of first matrix");
    printf("Enter the number of rows needed for your array for the first matrix: ");
    scanf("%d",&row);
    printf("Enter the number of columns needed for your array for the first matrix: ");
    scanf("%d",&col);
    int a[row][col];
    for (i = 0; i<row;i++){
        for(j = 0;j<col;j++){
            printf("Enter the a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
        //printf("\n");
    }
    printf("The first matrix is:\n");
    for (i = 0; i<row;i++){
        for(j = 0;j<col;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    //////////////

    int row1,col1;
    printf("\n\nMaking of second matrix\n");
    printf("Enter the number of rows needed for your array: ");
    scanf("%d",&row1);
    printf("Enter the number of columns needed for your array: ");
    scanf("%d",&col1);
    if (row&&col != row1&&col1){
        printf("The matrix needs to be same for addition");
        return 0;
    }
    int matrixb[row1][col1];
    for (i = 0; i<row1;i++){
        for(j = 0;j<col1;j++){
            printf("Enter the a[%d][%d]: ",i,j);
            scanf("%d",&matrixb[i][j]);
        }
        //printf("\n");
    }
    printf("The second matrix is: \n");
    for (i = 0; i<row1;i++){
        for(j = 0;j<col1;j++){
            printf("%d\t",matrixb[i][j]);
        }
        printf("\n");
    }


    ////////////
    printf("The sum of these two matrix are: \n");
    int matrix3[row][col],sum;
    for (i = 0;i<row;i++){
        for(j = 0;j<col;j++){
            sum = a[i][j] + matrixb[i][j];
            printf("%d\t",sum);
        }
        printf("\n");
    }
    return 0;
}
