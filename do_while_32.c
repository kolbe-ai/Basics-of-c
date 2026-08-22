#include <stdio.h>
int main(){
    int num,i = 0,j = 2,check;
    printf("Enter a number to check if its prime or composite: ");
    scanf("%d",&num);
    do{
        while(j!= 0){
            i = num%j;
            while(i == 0){
                check = 1;
                break;
            }
            while(i != 0){
                check = 0;
                //continue;
            }
            j++;
            while(j == num){
                j = 0;
                i = 1;
            }
        }
        while (check == 0){
            printf("The number %d is a prime number",num);
            i = 1;
            break;
        }
        while (check == 1){
            printf("The number %d is a composite number",num);
            i = 1;
            break;
        }
    }while(i == 0);
    return 0;
}