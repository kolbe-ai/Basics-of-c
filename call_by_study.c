#include <stdio.h>
void change ( int *n, int *n1){
    int *t = 0;
    t = n;
    n = n1;
    n1 = t;
    printf("A = %d\nB = %d",*n,*n1);
}
int main(){
    int a,b;
    printf("Enter a number : ");
    scanf("%d",&a);
    printf("Enter another number : ");
    scanf("%d",&b);
    change ( &a, &b);
}