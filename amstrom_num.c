#include <stdio.h>
int main()
{
    int num,a,b,c,d1,d2,d3,num_new;
    printf("Enter a number: ");
    scanf("%d",&num);
    d1 = num%10;
    a = num/10;
    d2 = a%10;
    b = a/10;
    d3 = b%10;
    num_new = d1*d1*d1+d2*d2*d2+d3*d3*d3;
    (num == num_new)? printf("The number %d is a amstrom number",num): printf("The number %d is not a amstrom number",num);    
    //printf("%d %d %d ",d1,d2,d3);
    return 0;
}