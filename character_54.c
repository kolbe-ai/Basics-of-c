#include <stdio.h>
int main(){
    char s[100];
    printf("Enter a word: ");
    scanf("%s",&s);
    int i;
    for ( i = 0 ; s[i] != '\0' ; i++){
        i++;
    }
    printf("\n");
    for (int j = i ; j!= -1 ; j--){
        printf("%c",s[j]);
    }
    return 0;
}