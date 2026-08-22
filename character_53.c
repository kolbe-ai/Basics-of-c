#include <stdio.h>
int main(){
    char s[100],c;
    int j = 0;
    printf("Enter a word: ");
    scanf("%s",&s);
    for (int i = 0; s[i] != '\0'; i++){
        switch(s[i]){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
             j++;            //counting the number of vowels if there is any
             break;
        }
    }

    //checking if there is vowels or not
    if (j == 0 )
        printf("\nThere is no vowels in the word '%s'",s);
    else
        printf("\nThe number of vowels in the word '%s' is %d",s,j);
    return 0;
}