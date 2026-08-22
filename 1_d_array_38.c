#include <stdio.h>
int main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a[n],i;
    for (i = 0 ; i<n ; i++){
        printf("Enter a number for a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    for (i = 0; i<n ; i++){
        if(i%2 == 0){
            printf("%d\t",a[i]);
        }
    }
    for (i = 0; i<n ; i++){
        if(i%2 != 0){
            printf("%d\t",a[i]);
        }
    }
    return 0;
}