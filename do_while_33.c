#include <stdio.h>
int main(){
    int num,i = 0,i2,d1, sum =0 ,num_dup,num_dup1,i1,mul;
    printf("Enter the number you wish to check the amstrom number: ");
    scanf("%d",&num);
    num_dup = num;
    num_dup1 = num;
    do{
        num = num/10;
        i++;
    }while(num>0);
    i1 = i;
    i2 = i;
    //printf("%d",i);
    do{
        d1 = num_dup1%10;    //taking the last digit
        i1 = i2;
        mul = 1;           //to repeat the value of i 
        do{                //trying to do the repeated multiplication
            mul= d1*mul;
            i1--;
        }while(i1>0);
        //printf("%d",mul);
        //printf("\n%d\t",i1);
        sum = sum+mul; 
        num_dup1 = num_dup1/10;
        i--;     
    }while(i>0);
    if(sum == num_dup){
        printf("\nThe given number %d is an amstrom number",num_dup);
    }
    else{
        printf("\nThe given number %d is not an amstrom number",num_dup);
    }
    return 0;
}