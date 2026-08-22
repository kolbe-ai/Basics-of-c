#include <stdio.h>
#include <stdlib.h>

struct node {
    int exp;
    int coeff;
    struct node *next;
};

struct node *insertinto(int data,int degree,struct node *head){
    struct node *newnode = (struct node*) malloc (sizeof(struct node));
    newnode->exp= degree;
    newnode->coeff = data;
    newnode->next = NULL;
    if (head == NULL){
        return newnode;
    }
    struct node *temp = head;
    while (temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    return head;
}

void display(struct node *head){
    if ( head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return;
    }

    struct node *temp = head;
    while ( temp != NULL){
        if (temp->coeff > 0){
            printf(" + ");
        }else{
            printf(" ");
        }
        printf("%d x^%d ",temp->coeff,temp->exp);
        temp = temp->next;
    }
    return;

}

void addition(struct node *head1 , struct node *head2){
    struct node *temp1 = head1;
    struct node *temp2 = head2;
    struct node *head3 = NULL;
    int i = 0;
    while(temp1 != NULL && temp2 != NULL){
        head3 = insertinto(temp1->coeff+temp2->coeff , i++,head3);
        temp1 = temp1->next;
        temp2 = temp2->next;
    }if ( temp1 == NULL){
        while ( temp2 != NULL){
            head3 = insertinto(temp2->coeff,i++,head3);
            temp2 = temp2->next;

        }
    }
    else if ( temp2 == NULL){
        while ( temp1!= NULL){
            head3 = insertinto(temp1->coeff,i++,head3);
            temp1= temp1->next;

        }
    }

    printf("\n\nAddition : ");
    display(head3);
}

void multiplication ( struct node *head1 , struct node *head2 ){
    struct node *temp1 = head1;
    struct node *temp2 = head2;
    struct node *head3 = NULL;
    int i = 0;
    for ( temp1 = head1 ;temp1 != NULL ; temp1 = temp1->next){
        for ( temp2 = head2 ;temp2 != NULL ; temp2 = temp2->next){
            int coeff = temp1->coeff*temp2->coeff;
            int exp = temp1->exp + temp2->exp;
            head3 = insertinto(coeff,exp,head3);
        }
    }
    printf("\n\nMULTIPLIED : ");
    display(head3);
}


int main(){
    printf("Enter the degree of polynomial 1 : ");
    int d1;
    scanf("%d",&d1);
    struct node *head1 = NULL;
    printf("Enter the degree of polynomial 2 : ");
    int d2;
    struct node *head2 = NULL;
    scanf("%d",&d2);

    int i;
    printf("Entering POLYNOMIAL 1\n");
    for ( i = 0 ; i<d1 ; i++){
        printf("Enter coeff of x^%d : ",i);
        int data;
        scanf("%d",&data);
        head1 = insertinto(data,i,head1);
    }
    printf("\n\nEntering POLYNOMIAL 1\n");
    for ( i = 0 ; i<d2 ; i++){
        printf("Enter coeff of x^%d : ",i);
        int data;
        scanf("%d",&data);
        head2 = insertinto(data,i,head2);
    }
    printf("POLYNOMIAL 1 : ");
    display(head1);

    printf("\n\nPOLYNOMIAL 2 : ");
    display(head2);

    addition(head1 ,head2);
    multiplication (head1 ,head2);
}

