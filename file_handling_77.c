#include <stdio.h>
int main(){
    FILE *fp = fopen("example.txt","w");
    int n;
    printf("Enter the number words you wish to input : ");
    scanf("%d",&n);
    char a[100],b[100];
    for (int i = 0 ; i<n ; i++){
        printf("Enter a word: ");
        scanf("%s",a);
        fprintf(fp,"%s\n",a);
    }
    printf("\n--- File successfully written ---");
    fclose(fp);
    return 0;
}