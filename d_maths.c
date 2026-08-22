#include <stdio.h>
#include <string.h>
int main()
{
    char a[100];
    printf("Enter a word: ");
    fgets(a,sizeof(a),stdin);
    int i = 0;
    int k = 0;
    k = strlen(a);
    while (i<=k){
        
        if (a[i] == ' '){
            printf("\n");
        }
        printf("%c",a[i]);

        i++;
    }
    

    return 0;
}