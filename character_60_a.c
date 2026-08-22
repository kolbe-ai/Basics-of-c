#include <stdio.h>
int main(){
    char a[100];
    printf("Enter a word: ");
    scanf("%s",&a);
    int i;
    for (i = 0 ; a[i] != '\0' ; i++);
    int n = i;
    for ( i = 0 ; i<n ; i++){
        char t;
        t = a[i];
        a[i] = a[n-1];
        a[n-1] = t;
        n--;
    }
    printf("\nThe new reversed string is %s ",a);
}