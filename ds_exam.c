#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *insert (struct node *head){
    int data;
    printf("Enter the data to insert : ");
    scanf("%d",&data);
    struct node *newnode = (struct node*) malloc (sizeof(struct node));
    newnode->data = data;
    newnode->next = newnode;
    newnode->prev = newnode;

    if ( head == NULL){
        return newnode;
    }
    struct node *temp = head;
    while(temp->next != head){
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->prev = temp;
    newnode->next = head;
    head->prev = newnode;
    return head;
}

struct node *delete(struct node *head){
    if ( head == NULL){
        printf("\n\nDOUBLE LINKED LIST IS EMPTY\n\n");
        return NULL;
    }
    if ( head->next == head){
        printf("\nDELETING ELEMENT IS : %d",head->data);
        free(head);
        return NULL;    
    }
    struct node *last = head->prev;
    struct node *second_last = last->prev;
    printf("\nDELETING ELEMENT IS : %d",last->data);
    second_last->next = head;
    head->prev = second_last;
    free(last);
    return head;    
}

void display (struct node *head){
    if ( head == NULL){
        printf("\n\nDOUBLE LINKED LIST IS EMPTY\n\n");
        return;
    }
    struct node *temp = head;

    do{
        printf("(%d| %d | %d) => ",temp->prev->data, temp->data, temp->next->data);
        temp = temp->next;
    }while(temp!= head);

    
}

int main(){
    struct node *head = NULL;
    while(1){
        printf("Enter 1 to insert \nEnter 2 to delete \nEnter 3 to display\nEnter 0 to exit \n\nEnter your choice : ");
        int choice;
        scanf("%d",&choice);
        switch(choice){
            case 1:
                head = insert(head);
                break;
            case 2:
                head = delete(head);
                break;
            case 3:
                display(head);
                break;
            case 0:
                return 0;
            default:
                printf("\n\nInvalid choice\n");
                break;
        }
        printf("\n\n");
    }
    return 0;
}