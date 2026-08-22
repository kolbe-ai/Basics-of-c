#include <stdio.h>
void reverse(FILE *a){
    int c;
    if ((c = fgetc(a)) != EOF)
        reverse(a);
    else{
        return;
    }
    printf("%c",c);
}
int main(){
    FILE *a;
    a = fopen("example.txt","r");
    reverse(a);

}