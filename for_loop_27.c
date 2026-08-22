#include <stdio.h>
int main()
{
    int num,i;
    printf("Enter a number: ");
    scanf("%d",&num);
    for (i=0;i<=num;i++){
        printf("%d \t",i);
    }
    printf("\n");
    for (;num>=0;num--){
        printf("%d \t",num);
    }
    return 0;
}