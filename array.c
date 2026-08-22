#include <stdio.h>
int main()
{
    int a[10],k,o;
    printf("Enter a number: ");
    scanf("%d",&o);
    for (k = 0;k<o;k++){
        printf("\nEnter a number for a[%d] : ",k);
        scanf("%d",&a[k]);        
    }
    for (k = 0;k<o;k++){
        printf("%d \t",a[k]);
    }
    return 0;
}