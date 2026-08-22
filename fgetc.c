#include <stdio.h>
int main(){
    char s[100];
    printf("Enter a character: ");
    int c;
    int i = 0;
    while((c = fgetc(stdin)) != '\n'){
        s[i++] = c;
    }
    s[i] = '\0';
    printf("%s",s);
}