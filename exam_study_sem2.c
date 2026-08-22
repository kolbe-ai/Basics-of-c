#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *prev;
    struct node *next;
};



struct node *insertinto(struct node *head){
    struct node *newnode = (struct node*) malloc(sizeof(struct node));
    printf("Enter the data to insert : ");
    int data;
    scanf("%d",&data);
    newnode ->data = data;
    newnode ->prev = NULL;
    newnode->next = NULL;

    if (head == NULL){
        return newnode;
    }

    struct node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    newnode->prev = temp;
    temp->next = newnode;
    return head;
}

struct node *deletefrom (struct node *head){
    if ( head == NULL){
        return NULL;
    }
    if (head->next == NULL){
        free(head);
        return NULL;
    }
    struct node *temp = head;
    while (temp->next->next != NULL){
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
    return head;
}


void display( struct node *head){
    if ( head == NULL){
        return;
    }
    printf("\n\nDOUBLY LINKED LIST\n\n");
    struct node *temp = head;
    if (temp->next == NULL){
        printf(" NULL-> (|NULL|%d|NULL|) -> NULL ",temp->data);
        return;
    }
    if (temp== head){
        printf(" NULL-> (|NULL|%d|%d|) -> ",temp->data,temp->next->data);
        temp = temp->next;
    }
    while (temp->next!= NULL){
        printf(" (|%d|%d|%d|) -> ",temp->prev->data,temp->data,temp->next->data);
        temp = temp->next;
    }
    if (temp->next== NULL){
        printf(" (|%d|%d|NULL|) -> ",temp->prev->data,temp->data);
        temp = temp->next;
    }
    
    printf(" NULL");
    return;

}




int main(){
    struct node *head = NULL;
    while (1){
        printf("Enter 1 to insert \nEnter 2 to delete \nEnter 3 to display \nEnter 0 to exit \n\nEnter your choice : ");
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
            default:
                printf("\n\nINAVLID CHOICE\n\n");
                break;
        }
        printf("\n\n");
    }
}