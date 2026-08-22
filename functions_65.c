#include <stdio.h>
void forward(int n);
void backward(int n);
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("\nForward is:\n");
    forward(n);
    printf("\n\n");
    printf("Backward is:\n");
    backward(n);
    return 0;
}
void forward(int n){
    for ( int i = 0 ; i<n ; i++){
        printf("%d\t",i+1);
    }
}
void backward(int n){
    for( n ; n!= 0 ; n--){
        printf("%d\t",n);
    }
}