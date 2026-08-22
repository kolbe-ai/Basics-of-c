#include <stdio.h>
void recur( FILE *fp){
    char c;
    c = fgetc(fp);
    printf("%c",c);
    if (feof(fp))
        return;
    return recur(fp);
}

int main(){
    FILE *fp;
    fp = fopen("example.txt","r");
    recur(fp);
    fclose(fp);
}