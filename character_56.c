#include <stdio.h>
int main(){
    char s[100],c,d;
    int f;
    printf("Enter a word: ");
    scanf("%s",&s);
    getchar();
    printf("Enter the character you wish to search: ");
    scanf("%c",&c);
    for (int i = 0 ; s[i] != '\0' ; i++){
        if (s[i] == c){
            f = 0;
            printf("\nCharacter found!");
            printf("\n\nEnter the new character: ");
            getchar();
            scanf("%c",&d);
            s[i] = d;
            break;
        }else
            f = 1;
    }
    if( f == 1 )
        printf("\nCharacter not found!");
    
    else{
        printf("\nUpdated word is: ");
        for ( int i = 0 ; s[i] != '\0' ; i++ ){
            printf("%c",s[i]);
        }
    }
    return 0;
}