#include <stdio.h>
int main(){
    char a[100],j=0;
    printf("Enter a word: ");
    scanf("%s",a);
    for (int i = 0 ; a[i] != '\0' ; i++ ){
        j++;
    }
    printf("\nThe number of character in the word '%s' is %d",a,j);
    return 0;
}