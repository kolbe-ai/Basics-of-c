#include <stdio.h>

void display(int d, int poly[d] ){
    for(int i = d ; i>= 0 ; i--){
        if (poly[i] == 0){
            continue;
        }
        if ( i == d){
            printf("%d x^%d ",poly[i],i);
        }
        else{
            if (poly[i] > 0){
                printf(" + ");
            }else{
                printf(" ");
            }
            printf(" %d x^%d ",poly[i],i);
        }
    }
}

void addition(int d1, int d2, int poly1[d1], int poly2[d2]){
    int n = (d1>d2) ? d1 : d2;
    int add[n];

    for (int i = 0 ; i<=n ; i++ ){
        if (i <= d1 && i<= d2){
            add[i] = poly1[i] + poly2[i];
        }else if ( i<= d1){
            add[i] =poly1[i];
        }else if (i <= d2){
            add[i] = poly2[i];
        }
    }

    printf("\n\nAddition : ");
    display(n,add);
    return;
}

void subtraction(int d1, int d2, int poly1[d1], int poly2[d2]){
    int n = (d1>d2) ? d1 : d2;
    int sub[n];

    for (int i = 0 ; i<=n ; i++ ){
        if (i <= d1 && i<= d2){
            sub[i] = poly1[i] - poly2[i];
        }else if ( i<= d1){
            sub[i] =poly1[i];
        }else if (i <= d2){
            sub[i] = -poly2[i];
        }
    }

    printf("\n\nSubtraction : ");
    display(n,sub);
    return;
}

void multiplication (int d1,int d2, int poly1[d1],int poly2[d2]){
    int n = d1+d2;
    int mul[n];
    for ( int i = 0 ; i<=n ; i++){
        mul[i] = 0;
    }
    for ( int i = 0 ; i<= d1 ; i++){
        for (int j = 0 ; j<= d2 ; j++){
            mul[i+j] += poly1[i]*poly2[j];
        }
    }

    printf("\n\nMultiplied : ");
    display(n,mul);
    return;
}


int main(){
    printf("Enter the degree of polynomial 1 : ");
    int d1;
    scanf("%d",&d1);
    printf("Enter the degree of polynomial 2 : ");
    int d2;
    scanf("%d",&d2);
    int poly1[d1+1];
    int poly2[d2+1];

    printf("\n\nEnter the POLYNOMIAL 1 : \n");
    int i ; 
    for (i = 0 ; i<=d1 ; i++){
        printf("Enter coeff x^%d : ",i);
        scanf("%d",&poly1[i]);
    }

    printf("\n\nEnter the POLYNOMIAL 2 : \n");
    for (i = 0 ; i<=d2 ; i++){
        printf("Enter coeff x^%d : ",i);
        scanf("%d",&poly2[i]);
    }

    printf("\n\nThe POLYNOMIAL 1 is : ");
    display(d1,poly1);

    printf("\n\nThe POLYNOMIAL 2 is : ");
    display(d2,poly2);

    addition(d1,d2,poly1,poly2);
    subtraction(d1,d2,poly1,poly2);
    multiplication(d1,d2,poly1,poly2);

    return 0;
}