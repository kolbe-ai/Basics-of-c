#include <stdio.h>
int fact(int n);
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int fact1 = fact(n);
    printf("Factorial of %d is %d",n,fact1);
    return 0;
}

int fact(int n){
    int p = 1;
    for ( int i = 1 ; i<n+1 ; i++){
        p = i*p;
    }
    return p;
}