#include <stdio.h>
int main(){
    FILE *a;
    a = fopen("example.txt","r");
    char b[100];
    while (fgets(b,sizeof (b),a)){
        printf("%s",b);
    }
    return 0;
}