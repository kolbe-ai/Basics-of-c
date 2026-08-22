#include <stdio.h>
void addition(int n, int n1);
void subtraction ( int n, int n1);
void multiplication ( int n, int n1);
void division (float n, float n1);
int main(){
    int n,n1,choice;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("Enter another number: ");
    scanf("%d",&n1);
    printf("\n\nEnter 1 for addition: \nEnter 2 for subtraction: \nEnter 3 for multiplication: \nEnter 4 for division: \n");
    scanf("%d",&choice);
    switch(choice){
        case 1:
         addition(n ,n1);
         break;
        case 2:
         subtraction (n,n1);
         break;
        case 3:
         multiplication (n,n1);
         break;
        case 4:
         division(n,n1);
         break;
        default:
         printf("\n\nInvalid input entered");
         break;
    }

}

void addition(int n,int n1){
    int add = n+n1;
    printf("Addition is %d",add);
}

void subtraction(int n,int n1){
    int sub;
    if(n>n1)
        sub = n-n1;
    else
        sub = n1-n;
    printf("Subtraction is %d",sub);
}

void multiplication (int n, int n1){
    int mul = n*n1;
    printf("Multiplication is %d",mul);
}

void division (float n,float n1){
    if (n1 == 0){
        printf("\nDivision by 0 not possible");
        return;
    }
    float div = n/n1;
    printf("Division is %.2f",div);
}