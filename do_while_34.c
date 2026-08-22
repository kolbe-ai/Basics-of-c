#include <stdio.h>
int main(){
    int num,i,secret,attempt = 0;
    secret = 22;
    do{
        printf("Enter your guessed number btween(20 - 30): ");
        scanf("%d",&num);
        i = num - secret;
        attempt++;
        if(i==0){
            break;
        }
        printf("\nEnter number is not correct, try again\n");
        printf("\nNumber of attempts: %d\n\n",attempt);
    }while(i!=0);
    printf("\n\nThe number guessed is correct");
    printf("\nThe number of attempts taken is %d",attempt);
    return 0;
}