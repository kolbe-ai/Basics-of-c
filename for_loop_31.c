#include <stdio.h>
int main(){
    float n,product = 1,sum = 0;
    int i;
    printf("Enter the number till which you need to get 1 - 2/2! + 3/3! - 4/4!.....n/n!: ");
    scanf("%f",&n);
    for(i=1;i<=n;i++){
        //printf("i is %.2f\n",i);
        product = product*i;
        sum += (i%2!=0)? (i/product):-(i/product);
        //printf("\n\nP  is %.2f",product);  
        //printf("\ns is %.2f\n\n",sum);    
    }
    printf("\n\nSum of the numbers in the given pattern is %.2f",sum);
    return 0;
}