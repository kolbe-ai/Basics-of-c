#include <stdio.h>
int main()
{
    int a,d1,d2,d3,x,ams;
    printf("Enter a number:");
    scanf("%d",&a);
    d1 = a%10;
    x = a/10;
    d2 = x%10;
    d3 = x/10;
    ams = d1*d1*d1 + d2*d2*d2 + d3*d3*d3;
    (ams == a)? printf("\nThis is a amstrom number"): printf("This is not a amstrom number");
    return 0;
}