#include <stdio.h>
void recur(FILE *fp);
int main(){
    FILE *fp;
    fp = fopen("example.txt","r");
    recur(fp);
    fclose(fp);
    return 0;
}
void recur(FILE *fp){
    char c;
    if (feof(fp))
        return;
    c = fgetc(fp);
    recur(fp);
    printf("%c",c);
}