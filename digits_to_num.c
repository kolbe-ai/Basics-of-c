//digits to numbers
#include <stdio.h>
int main()
{
    int d1,d2,d3,num;
    printf("Enter first digit :");
    scanf("%d",&d1);
    printf("\nEnter the second digit: ");
    scanf("%d",&d2);
    printf("\nEnter the third digit: ");
    scanf("%d",&d3);
    num = (d1*100)+(d2*10)+(d3*1);
    printf("The number is %d",num);
    return 0;
}