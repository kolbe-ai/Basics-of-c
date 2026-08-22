#include <stdio.h>
 int main()
 {
    int a[10],i,n,max;
    printf("\nEnter the size for the array: ");
    scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("\nEnter a number for a[%d] : ",i);
        scanf("%d",&a[i]);
    }
    max = a[0];
    for (i = 1;i<n;i++){
        if(max<a[i]){
            max = a[i];
        }
    }
    printf("\nThe greatest number is %d",max);
 }