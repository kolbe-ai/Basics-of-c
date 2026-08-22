#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void enqueue(){
    struct node *newnode = (struct node*) malloc(sizeof(struct node));
    int n;
    printf("Enter the value to insert : ");
    scanf("%d",&n);
    newnode->data = n;
    newnode ->next = NULL;
    if ( front == NULL && rear == NULL){
        rear = front = newnode;
        return;
    }
    rear->next = newnode;
    rear = rear->next;
    return;
}

void dequeue(){
    if (front == NULL || rear == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return;
    }
    struct node *temp = front->next;
    free(front);
    front = temp;
    if (front == NULL){
        rear = NULL;
    }
    return;
}

void display(){
    if (front == NULL || rear == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return;
    }

    struct node *temp = front;
    printf("\nQUEUE IS : ");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf(" NULL");
    return;
}


int main(){
    while(1){
        printf("\nEnter 1 to ENQUEUE\nEnter 2 to DEQUEUE\nEnter 3 to DISPLAY\nEnter 0 to exit\n\nEnter the choice : ");
        int choice;
        scanf("%d",&choice);
        switch(choice){
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 0:
                return 0;
        }
        printf("\n\n");
    }
}