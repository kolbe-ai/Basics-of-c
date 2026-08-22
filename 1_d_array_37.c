#include <stdio.h>
int main(){
    int n,m;
    printf("Enter the number of element you wish to add in the array: ");
    scanf("%d",&n);
    int a[n],i;
    for (i = 0; i<n ; i++){
        printf("Enter a number for the element a[%d]: ",i+1);
        scanf("%d",&a[i]);
    }
    m = a[0];
    for (i = 0; i< n ; i++){
        if(m <a[i]){
            m = a[i];
        }
    }
    printf("\n\nThe greatest number in the array is %d",m);
    return 0;
}