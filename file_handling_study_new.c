#include <stdio.h>
void repeat(FILE *fp,int *i);

int main(){
    FILE *fp;
    fp = fopen("example.txt","r");
    int c;
    int i = 0;
    repeat(fp,&i);
    printf("\nThe number of characters is %d",i);

}
void repeat(FILE *fp,int *i){
    int c;
    if((c = fgetc(fp)) != EOF){
        printf("%c",c);
        (*i)++;
        repeat(fp,i);
    }
    else{
        return;
    }  

}