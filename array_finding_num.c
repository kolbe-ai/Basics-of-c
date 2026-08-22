#include <stdio.h>
int main()
{
    int n,num,i,a[10],not;
    printf("\nEnter the size of the array: ");
    scanf("%d",&n);
    for (i = 0;i<n;i++){
        printf("Enter a number for a[%d]: ",i);
        scanf("%d",&a[i]);        
    }
    printf("\nEnter the number you want to search: ");
    scanf("%d",&num);
    for (i = 0;i<n;i++){
        if(num == a[i]){
            printf("\nThis number is in the array and is stored in a[%d]",a[i]);
            not = 1;
        }
    }
    if (not !=1){
        printf("\nThe given number is not in the array");
    }
    return 0;
}