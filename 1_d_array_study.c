#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of elements in the array : ");
    scanf("%d",&n);
    int a[n],i,j;
    for ( i = 0 ; i<n ; i++){
        printf("Enter a[%d] : ",i);
        scanf("%d",&a[i]);
    }
    printf("\n\nThe array is :\n");
    for ( i = 0 ; i <n ; i++){
        printf("%d\t",a[i]);
    }
    int temp;
    for ( i = 0 ; i<n-1 ; i++){
        for (j =0 ; j<n-1 ; j++){
            if (a[j]>a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }   
    }
    printf("\n\nThe rearranged array is :\n");
    for ( i = 0 ; i <n ; i++){
        printf("%d\t",a[i]);
    }
}