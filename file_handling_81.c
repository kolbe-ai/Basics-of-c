#include <stdio.h>
int main(){
    FILE *fp;
    fp = fopen("example.txt","r");
    char c;
    char d[100];
    int i = 0;
    int j = 1;
    int k = 1;
    int word;
    while(1){
        c = fgetc(fp);
        if (feof(fp))
            break;
        i++;
        if ( c == '\n')
            k++;
        if ( c == '\n' || c == ' ' || c == '\t')
            word = 0;
        else if (word == 0){
            word = 1;
            j++;
        }
    }
    printf("The number of characters in the file : %d\n",i);
    printf("The number of lines in the file : %d\n",k);
    printf("The number of words in the file : %d\n",j);
    fclose(fp);
}