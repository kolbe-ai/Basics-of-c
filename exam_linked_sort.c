#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *insertinto(struct node *head, int data){
    struct node *newnode = (struct node*) malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;

    if (head == NULL){
        return newnode;
    }
    
    struct node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    return head;
}

void display(struct node *head){
    if(head == NULL){
        printf("\n\nTHE LINKED LIST IS EMPTY\n\n");
        return;
    }

    struct node *temp = head;
    while(temp != NULL){
        printf("%d -> ",temp->data);
        temp = temp->next;
    }
    printf(" NULL");
    return;
}

void sortbydata(struct node *head){
    struct node *i,*j;
    for ( i = head;i != NULL ; i= i->next){
        for ( j = i->next ; j !=NULL ; j = j->next){
            if(i->data > j->data){
                int temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    printf("\n\nSORTED DATA : ");
    display(head);
    return;
}


struct node *reverse(struct node *head1){
    struct node *prev = NULL;
    struct node *curr = head1;
    struct node *next = NULL;

    while (curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }    

    return prev;
}    


void sortbyaddress(struct node *head){
    for (int i = 0 ; i!= 1 ;){
        i = 1;
        struct node *curr = head;
        struct node *prev = NULL;
        while(curr->next != NULL){
            struct node *next = curr->next;
            if(curr->data > next->data){
                curr->next = next->next;
                next->next = curr;

                if(prev == NULL){
                    head = next;
                }else{
                    prev->next = next;
                }    
                prev = next;  
                i = 0;          
            }else{
                prev = curr;
                curr = curr->next;
            }    
        }    
    }    
    printf("\n\nSORTED ADDRESS : ");
    display(head);
    
}    



int main(){
    struct node *head = NULL;
    printf("Enter the number of element in the linked list : ");
    int n;
    scanf("%d",&n);
    for (int i = 0 ; i<n ; i++){
        printf("Enter the data to insert : ");
        int data;
        scanf("%d",&data);
        head = insertinto(head,data);
    }
    
    printf("\n\nLINKED LIST : ");
    display(head);

    struct node *rev =  reverse(head);
    printf("\n\nREVERSE : ");
    display(rev);
    
    head = reverse(rev);
    
    sortbydata(head);
    sortbyaddress(head);
    

    return 0;
}