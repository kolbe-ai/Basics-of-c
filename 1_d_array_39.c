#include <stdio.h>
int main(){
    printf("Enter the number of elements in array: ");
    int n;
    scanf("%d",&n);
    int a[n],i;
    for (i = 0; i<n ; i++){
        printf("Enter the a[%d] number : ",i);
        scanf("%d",&a[i]);
    }
    for (i = 0; i<n ; i++){
        if(a[i]%2 == 0){
            printf("%d\t",a[i]);
        }
    }
    for (i = 0; i<n ; i++){
        if (a[i]%2 != 0){
            printf("%d\t",a[i]);
        }
    }
    return 0;
}