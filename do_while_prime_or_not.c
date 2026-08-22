#include <stdio.h>
int main(){
    int i,n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int m;
    i = 2;
    int j = 0;
    do{
        m =n % i;
        if (n == 1 || n == 0){
            printf("Enter number %d is neither composite nor composite",n);
            j = 2;
            break;
        }
        else if (n == 2){
            j = 0;
            break;
        }
        else if( m == 0 ){
            j = 1;
            break;
        }else if( m != 0 ){
            j = 0;
        }
        i++;
    }while(i!=n);
    if ( j == 1 )
        printf("Entered number %d is composite",n);
    else if( j == 0 )
        printf("Entered number %d is a prime number",n);
}