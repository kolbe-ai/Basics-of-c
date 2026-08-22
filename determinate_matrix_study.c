#include <stdio.h>
int repeat(FILE *fp,int i){
    char c;
    if ((c = fgetc(fp)) != EOF){
        i++;
        repeat(fp,i);
    }
    else
        return i;
}
int main(){
    FILE *fp;
    fp = fopen("example.txt","r");
    int i = 0;
    int k = repeat(fp,i);
    printf("%d",k);

}