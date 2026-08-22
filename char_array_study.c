#include <stdio.h>
int main()
{
    char a[20],c;
    printf("Enter your name: ");
    scanf("%s",&a);
    for(int i = 0;a[i]!= '\0' ; i++){
        printf("%c\t",a[i]);
        c++;
    }
    printf("\nThe number of character in %s is %d",a,c);
    return 0;
}