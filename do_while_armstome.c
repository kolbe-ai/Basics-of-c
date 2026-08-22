#include <stdio.h>
int main(){
    int n,i = 0,d,s = 1,sum = 0;
    printf("Enter a number : ");
    scanf("%d",&n);
    int n1 = n;
    int n2 = n;
    do{
        n = n/10;
        i++;        
    }while(n != 0);
    int j = i;
    printf("%d\n",i);
    do{
        d = n1%10;
        j = i;
        s = 1;
        do{
            s = s*d;
            j--;
        }while(j != 0);
        sum = s+sum;
        n1 = n1/10;
    }while(n1 != 0);
    if ( sum == n2 ){
        printf("The given number %d is a armstome number",n2);
    }else{
        printf("The given number %d is not a armstome number",n2);
    }
    return 0;
}