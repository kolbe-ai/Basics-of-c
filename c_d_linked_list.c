#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *prev;
    struct node *next;
};


struct node *insertinto(struct node *head){
    int data;
    printf("Enter the data to insert : ");
    scanf("%d",&data);
    struct node *newnode = (struct node*) malloc(sizeof(struct node));
    newnode->data = data;
    newnode->prev = NULL;
    newnode->next = NULL;

    if ( head == NULL){
        newnode->prev = newnode;
        newnode->next = newnode;
        return newnode;
    }

    /*struct node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->prev = temp;
    newnode->next = head;
    head->prev = newnode;*/

    struct node *lastnode = head->prev;
    newnode->prev = lastnode;
    newnode->next = head;
    lastnode->next = newnode;
    head->prev = newnode;
    return head;
}

struct node *delete(struct node *head){
    if ( head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return NULL;
    }

    struct node *temp = head;
    if(temp->next == head){
        printf("\n\nDeleting element is : %d ",temp->data);
        free(temp);
        return NULL;
    }
    while(temp->next->next != head){
        temp = temp->next;
    }
    struct node *last_node = temp;
    printf("\n\nDeleting element is : %d ",last_node->next->data);
    free(last_node->next);
    last_node->next = head;
    head->prev = last_node;
    return head;
}

void display(struct node *head){
    if ( head == NULL){
        printf("\n\nThe LINKED LIST is empty\n\n");
        return;
    }
    struct node *temp = head;
    do{
        printf(" (|%d| C = %d |%d) -> ",temp->prev->data,temp->data,temp->next->data);
        temp = temp->next;
    }while(temp!=head);
    return;
}



int main(){
    struct node *head = NULL;
    while(1){
        printf("Enter 1 to ENQUEUE \nEnter 2 to DEQUEUE \nEnter 3 to DISPLAY \nEnter 0 to EXIT : \n\n");
        printf("Enter your choice : ");
        int choice;
        scanf("%d",&choice);
        switch(choice){
            case 1:
                head = insertinto(head);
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
                printf("\n\nINVALID INPUT\n\n");
                break;
        }
        printf("\n\n");
    }
    return 0;
}