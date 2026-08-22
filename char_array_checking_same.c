#include <stdio.h>
int main()
{
    char a[20], b[20],j = 0,count = 0,count1 = 0;
    printf("Enter a word: ");
    scanf("%s",a);
    printf("Enter a word: ");
    scanf("%s",b);
    for(int i = 0;a[i]!='\0';i++){
        count1++;    
    }
    for ( int i = 0; a[i]!='\0';i++){
        if(a[i]==b[j]){
            count++;
        }
        else{
            break;
        }
        j++;
    }
    if (count == count1){
        printf("The given words are same");
    }
    else{
        printf("The given words are not same");
    }
    return 0;
}