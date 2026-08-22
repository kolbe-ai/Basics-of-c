#include <stdio.h>
int main(){
    FILE *a, *b;
    a = fopen("example.txt","w");
    int n;
    printf("Enter the number of sentence: ");
    scanf("%d",&n);
    getchar();
    int i ; 
    char c[100];
    for ( i =0 ; i<n ; i++){
        printf("Enter the sentence %d : ",i+1);
        fgets(c,sizeof(c),stdin);
        fputs(c,a);
        fprintf(a,"%s",c);
    }
    fclose (a);
    a = fopen("example.txt","r");
    b = fopen("b.txt","w");
    int ch;
    while((ch = fgetc(a)) != '\0'){       //   Try \0
        fputc(ch,b);
    }
    fclose(b);
    b = fopen("b.txt","r");
    while((ch = fgetc(b)) != EOF){
        printf("%c",ch);
    }
    fclose(b);

}