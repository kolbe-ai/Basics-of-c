#include <stdio.h>
int main()
{
    int row,col,n,i,j;
    printf("Enter the number of rows needed for your array: ");
    scanf("%d",&row);
    printf("Enter the number of columns needed for your array: ");
    scanf("%d",&col);
    int a[row][col];
    for (i = 0; i<row;i++){
        for(j = 0;j<col;j++){
            printf("Enter the a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i<row;i++){
        for(j = 0;j<col;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}