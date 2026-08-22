#include <stdio.h>
int main(){
    float n,i,product = 1,sum = 0;
    printf("Enter the number till which you need to get 1/1!+.....n/n!: ");
    scanf("%f",&n);
    for(i=1;i<=n;i++){
        //printf("i is %.2f\n",i);
        product = product*i;
        //printf("\n\nP  is %.2f",product);
        sum = sum+(i/product);    
        //printf("\ns is %.2f\n\n",sum);    
    }
    printf("\n\nSum of the numbers in the given pattern is %.2f",sum);
    return 0;
}