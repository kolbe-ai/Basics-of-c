#include <stdio.h>
int main()
{
    int num,i,product = 1;
    printf("Enter the number till which you want to get the factorial: ");
    scanf("%d",&num);
    for (i=1;i<=num;i++){
        product = product*i;
    }
    printf("The factorial of %d is %d",num,product);
    return 0;
}