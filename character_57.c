#include <stdio.h>
int main(){
    char a[100],b[100];
    printf("Enter a word: ");
    scanf("%s",&a);
    printf("Enter another word: ");
    scanf("%s",&b);
    int i,j;
    for(i = 0 ; a[i] != '\0' ; i++);         //calculating the number of characters in string 1
    for(j = 0; b[j] != '\0' ; j++);          //calculating the number of characters in string 2
    int n = i+j;
    for (int k = 0 ; k<j ; k++){
        a[i] = b[k];
        i++;
    }
    for (i = 0 ; i<n ; i++){          //printing the new string
        printf("%c",a[i]);
    }
    return 0;
}