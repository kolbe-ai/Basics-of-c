/*
Write a program with functions to insert a new node:
 a) at the beginning of a Singly Linked List.
 b) At the end of the linked list
 c) after a specified element in a linked list. 
*/

#include<stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};


struct node *insert (struct node *head){
    printf("Enter the data to insert : ");
    int data;
    scanf("%d",&data);
    struct node *newnode = (struct node*) malloc (sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;

    if (head == NULL){
        return newnode;
    }

    printf("\n\nEnter 1 to insert at the beginning\nEnter 2 to insert at the end \nEnter 3 to insert after a specific element \n\nEnter your choice : ");
    int choice;
    scanf("%d",&choice);
    if ( choice == 1){
        newnode->next = head;
        return newnode;

    }else if ( choice == 2){
        struct node *temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newnode;
        return head;
        
    }else if (choice == 3){
        printf("\nEnter after which element you wish to insert : ");
        int e;
        scanf("%d",&e);
        struct node *temp = head;
        while(temp->data != e){
            temp = temp->next;
        }
        struct node *temp_next = temp->next;
        temp->next = newnode;
        newnode->next = temp_next;
        return head;

    }else{
        printf("\n\nINVALID CHOICE \n");
        head = insert(head);
    }
    return head;
}

struct node *delete(struct node*head){
    if (head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return NULL;
    }
    printf("\n\nEnter 1 to delete at the beginning\nEnter 2 to delete at the end \nEnter 3 to delete after a specific element \n\nEnter your choice : ");
    int choice;
    scanf("%d",&choice);
    if ( choice == 1){
        struct node *temp = head->next;
        free(head);
        return temp;
    }else if ( choice == 2){
        if ( head->next == NULL){
            free(head);
            return NULL;
        }
        struct node *temp = head;
        while(temp->next->next != NULL){
            temp = temp->next;
        }   
        free(temp->next);
        temp->next = NULL;
        return head;

    }else if (choice == 3){
        printf("\nEnter after which element you wish to insert : ");
        int e;
        scanf("%d",&e);
        struct node *next = head->next;
        struct node *temp = head;
        struct node *prev = NULL;
        while(temp->data != e){
            prev = temp;
            temp = temp->next;
            next = next->next;
        }
        free(temp);
        prev->next = next;   
        return head;   

    }else{
        printf("\n\nINVALID CHOICE\n\n");
        return head = delete(head);
    }
    return head;
}


void display (struct node *head){
    if (head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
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


int main(){
    struct node *head = NULL;
    while(1){
        printf("Enter 1 to INSERT \nEnter 2 to DELETE \nEnter 3 to display \nEnter  0 to exit \n\nEnter your choice : ");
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
}