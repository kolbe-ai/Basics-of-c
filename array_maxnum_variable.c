#include <stdio.h>
int main()
{
    int n,num,sum,i;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        printf("Enter the number for a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    sum = a[0];
    for (i = 1;i<n; i++){
        if (sum<a[i]){
            sum = a[i];
        }
    }
    printf("The greatest number is %d",sum);
    return 0;
}