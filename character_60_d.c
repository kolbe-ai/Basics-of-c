#include <stdio.h>
int main(){
    char a[100],b[100];
    printf("Enter a word: " );
    scanf("%s",a);
    int i = 0;
    for ( i = 0 ; a[i] != '\0' ; i++){
        b[i] = a[i];
    }
    b[i] = '\0';       //adding the null character
    printf("\nCopied word is %s",b);
    return 0;
}