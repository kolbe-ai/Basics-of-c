#include <stdio.h>
int main(){
    char s[100],d[100];
    printf("Enter a word: ");
    scanf("%s",&s);
    int i;
    for (i = 0; s[i] != '\0' ; i++);    //taking the number of counts in the character
    int n = i-1;
    int k = n;
    i = 0;
    for (n ; n != -1 ; n--){     //copying the reversed string
        d[i] = s[n];
        i++;
    }
    n = k;          //declaring the variable for loop
    int f = 2; 
    for ( i = 0; i<n ; i++){
        if(s[i] == d[i]){
            f = 1;           //checking if palendrome
        }else{
            f = 0;           //checking if not palendrome
            break;
        }
    }
    if ( f == 1)
        printf("The entered word '%s' is palendrome",s);
    else
        printf("The entered word '%s' is not palendrome",s);
    return 0;
}