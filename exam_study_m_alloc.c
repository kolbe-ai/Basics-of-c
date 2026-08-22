#include <stdio.h>
#include <stdlib.h>
int main(){
    printf("Enter the number of elements in array : ");
    int n;
    scanf("%d",&n);
    int *a = (int*) malloc(n*sizeof(int));
    for(int i=  0 ; i<n ; i++){
        printf("\nEnter a[%d] : ",i);
        scanf("%d",&a[i]);
    }

    int s=0;
    printf("\n\nArray : ");
    for (int i = 0 ;i<n ; i++){
        printf("%d\t",a[i]);
        s += a[i];
    }

    printf("\n\nMean = %d",(s/n));

    printf("\n\nEnter 1 to realloc\n\nEnter 0 to exit : ");
    int choice;
    scanf("%d",&choice);
    if ( choice == 1){
        printf("Enter the new size : ");
        int n1;
        scanf("%d",&n1);
        a = (int*) realloc (a,(n1*sizeof(int)));
    }
}