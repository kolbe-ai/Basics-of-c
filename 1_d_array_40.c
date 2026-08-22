#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of element in the array: ");
    scanf("%d",&n);
    int a[n],i;
    int s;
    for (i = 0; i<n ; i++){
        printf("Enter a number for a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    int h;
    printf("Enter the number you want to search: ");
    scanf("%d",&h);
    int k = 0;
    for (i = 0; i<n ; i++){
        if (a[i] != h){
            k = 1;
        }
        else{
            k = 2;
            break;
        }
    }
    if (k == 2){
        printf("The number is in the array");
    }
    else{
        printf("The number is not in the array");
    }
    return 0;
}