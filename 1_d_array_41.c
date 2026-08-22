#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of elements in array: ");
    scanf("%d",&n);
    int a[n];
    int b[n];
    int i = 0,j;
    for (i = 0; i<n ; i++){
        printf("Enter the element for the %d element: ",i+1);
        scanf("%d",&a[i]);
    }
    //int max = a[0];
    for (i = 0; i<n ; i++){
        for ( j = 0;j<n-i-1;j++){
            if (a[j]>a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    for (i = 0; i<n ; i++){
        printf("%d\t",a[i]);
    }
    printf("\n\nThe second greatest number in the array is %d",a[i-2]);    
    return 0;
}