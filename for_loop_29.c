#include <stdio.h>
int main(){
    int num,i,product = 1,sum = 0;
    printf("Enter a number till which you need find and add the factorial: ");
    scanf("%d",&num);
    for(i = 1;i<=num;i++){
        product = product*i;
        sum = product+sum;
    }
    printf("Sum of the factorials is %d",sum);
    return 0;
}