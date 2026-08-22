#include <stdio.h>
int main(){
    int n;
    char a[100][100];      //declaring character
    printf("Enter the number of number you wish to add: ");
    scanf("%d",&n);
    int i = 0;
    for (i = 0; i<n ; i++){
        printf("Enter the name %d : ",i+1);
        scanf("%s",&a[i]);
    }
    printf("\n");
    for ( i = 0 ; i< n ; i++){
        printf("\n%d>. %s",i+1,a[i]);
    }
}