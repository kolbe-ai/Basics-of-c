#include <stdio.h>
int main(){
    char a[100];
    printf("Enter a word: ");
    scanf("%s",a);
    int i = 0;
    for (i = 0; a[i] != '\0' ; i++);
    printf("The size of the word '%s' is %d",a,i);
    return 0;
}
