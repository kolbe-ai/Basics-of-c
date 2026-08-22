#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct node{
    char data[100];
    struct node *prev;
    struct node *next;
};

struct node *insertinto(struct node *head){
    struct node *newnode = (struct node *) malloc (sizeof(struct node));
    char n[100];
    printf("Enter the value to insert : ");
    scanf("%s",n);
    strcpy(newnode->data, n);
    newnode->prev = NULL;
    newnode->next = head;
    if ( head == NULL){
        newnode->next = newnode;
        newnode->prev = newnode;
        return newnode;
    }
    struct node *last = head->prev;
    last->next = newnode;
    newnode->prev = last;
    newnode->next = head;
    head->prev = newnode;
    return head;
}

struct node *deletefrom (struct node *head){
    if (head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return NULL;
    }
    struct node *temp = head;
    if ( temp->next == head){
        free(head);
        return NULL;
    }
    temp = head->prev;
    temp->prev->next = head;
    head->prev = temp->prev;
    free(temp);
    return head;
}


void display( struct node *head){
    if (head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return;
    }

    struct node *temp = head;
    printf("\nLINKED LIST IS : ");
    do{
        printf("%s ->",temp->data);
        temp = temp->next;
    }while(temp!=head);
    printf(" HEAD");
    return;
}


int main(){
    struct node *head = NULL;
    while(1){
        printf("\nEnter 1 to INSERT\nEnter 2 to REMOVE\nEnter 3 to DISPLAY\nEnter 0 to exit\n\nEnter the choice : ");
        int choice;
        scanf("%d",&choice);
        switch(choice){
            case 1:
                head = insertinto(head);
                break;
            case 2:
                head = deletefrom(head);
                break;
            case 3:
                display(head);
                break;
            case 0:
                return 0;
        }
        printf("\n\n");
    }
}