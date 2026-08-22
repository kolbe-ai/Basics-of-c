#include <stdio.h>
#include <string.h>
int main(){
    int n;
    printf("Enter the number of names you wish to add : ");
    scanf("%d",&n);
    char s[100][100];
    int i ;
    for ( i = 0 ; i<n ; i++){
        printf("Enter the name %d: ",i+1);
        scanf("%s",s[i]);
    }
    printf("\n\nThe names are: \n");
    for ( i = 0 ; i<n ; i++){
        printf("%d. =>\t%s\n",i+1,s[i]);
    }

    printf("\n\n|--- THE NAMES IN ALPHABETIC ORDER IS ---|\n\n");
    int k = strcmp(s[0],s[n-1]);
    if(k>0){
        char s1[100];
        strcpy(s1,s[n-1]);
        strcpy(s[n-1],s[0]);
        strcpy(s[0],s1);
    }
    int j;
    for (i = 0 ; i<n- 1; i++){
        for ( j = 0 ; j<n-1 ; j++){
            int k = strcmp(s[j],s[j+1]);
            if (k>0){
                char s1[100];
                strcpy(s1,s[j]);
                strcpy(s[j],s[j+1]);
                strcpy(s[j+1],s1);
            }
        }
    }
    for ( i = 0 ; i<n ; i++){
        printf("%d. =>\t%s\n",i+1,s[i]);
    }
}