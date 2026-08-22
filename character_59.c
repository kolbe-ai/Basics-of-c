#include <stdio.h>
#include <string.h>
int main(){
    char a[100][100];
    int n,f;
    printf("Enter a the number of named needed: ");
    scanf("%d",&n);
    int i,j; 

    //inputing the name into the array
    for (i = 0; i<n ; i++){
        printf("Enter the name %d: ",i+1);
        scanf("%s",a[i]);
    }
    
    for ( i = 0; i<n-1; i++){
        for (j = 0 ; j<n-i-1; j++){
            if(strcmp(a[j],a[j+1]) > 0 ){     //checking for the alphabetic order
                char t[100];                      //swapping the words
                strcpy(t,a[j]);
                strcpy(a[j],a[j+1]);
                strcpy(a[j+1],t);
            }
        }
    }

    printf("\nThe words in alphabetic order is:\n");
    for (int i = 0 ; i<n ; i++){                       //printing the output
        printf("%s\n",a[i]);
    }
}