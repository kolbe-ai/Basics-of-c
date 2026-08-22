#include <stdio.h>
int main(){
    char a[100], b[100] ;
    printf("Enter the first word: ");
    scanf("%s",a);
    printf("Enter the second word: ");
    scanf("%s",b);
    int i = 0,f;
    for (i = 0 ; a[i] != '\0' || b[i] != '\0' ; i++){
        if (a[i] == b[i]){
            f = 0;
        }
        else if (a[i] >b[i]){
            f = 1;
            break;
        }else{
            f = -1;
            break;    
        }  
    }
    if (f == 0){
        printf("Both the words are same");
    }else if( f == 1){
        printf("'%s' word is smaller than '%s' word",b,a);
    }else{
        printf("'%s' word is smaller than '%s' word",a,b);
    }
    return 0;
}