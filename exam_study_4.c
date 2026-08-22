#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct node{
    char data[100];
    struct node *next;
};

struct node *insertinto(struct node *head){
    struct node *newnode = (struct node*) malloc (sizeof(struct node));
    char n[100];
    printf("Enter the data to insert : ");
    scanf("%s",n);
    strcpy(newnode->data,n);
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


struct node *deletefrom(struct node *head){
    if (head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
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

void display(struct node *head){
    if (head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return;
    }
    struct node *temp = head;
    printf("\n\nLINKED LIST IS : ");
    while(temp != NULL){
        printf("%s-> ",temp->data);
        temp = temp->next;
    }
    return;
}

void rev(struct node *head){
    if (head == NULL){
        printf("NULL ->");
        return;
    }
    printf("%s ->",head->data);
    rev(head->next);
}

void sort (struct node *head){
    if (head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return;
    }
    struct node *i,*j;
    for ( i = head ; i!= NULL ; i=i->next){
        for ( j = head; j!= NULL ; j=j->next){
            if (strcmp(i->data , j->data)>0){
                char n[100];
                strcpy(n,i->data);
                strcpy(i->data,j->data);
                strcpy(j->data,n);
            }
        }
    }

    struct node *temp = head;
    printf("\n\nREVERSE LINKED LIST IS : ");
    while(temp != NULL){
        printf("%s-> ",temp->data);
        temp = temp->next;
    }
    return;

}

int count1(struct node *head){
    int count = 0;
    struct node *temp = head;
    while(temp != NULL){
        ++count;
        temp = temp->next;
    }
    return count;


}


int main(){
    struct node *head = NULL;
    while(1){
		printf("Enter 1 to input \nEnter 2 to delete \nEnter 3 to display \nEnter 4 to sort \nEnter 5 to reverse \nEnter 6 to count \nEnter 0 to exit \n\nEnter your choice : ");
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
            case 4:
                sort(head);
                break;
            case 5:
                rev(head);
                break;
            case 6:
                int count = count1(head);
                printf("\n\nCount : %d\n\n",count);
                break;
            case 0:
                return 0;
            default:
                printf("\n\nINVALID CHOICE\n\n");
                break;
        }
    }
}