#include <stdio.h>
int main(){
    char a[100],b[100];
    int n,i;
    printf("Enter the first word : ");
    scanf("%s",a);
    printf("Enter the second word : ");
    scanf("%s",b);
    for (i = 0 ; a[i]!= '\0' ; i++);      //counting the number of character in string 1
    int j = 0;
    for ( j = 0 ; b[j] != '\0' ; j++);    //counting the number of characters in string 2
    n = i + j;  
    j = 0;
    for (i ; i<n ; i++ ){                          
        a[i] = b[j];                       //adding the elements of second string to elements in first string;
        j++;
    }
    printf("%s",a);              //printing the output
    return 0;
}