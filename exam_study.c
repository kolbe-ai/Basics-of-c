#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

int linked_list_size = 0;
struct node *insertinto(struct node *head){
    struct node *newnode = (struct node *) malloc (sizeof(struct node));
    int n;
    printf("Enter the data to input : ");
    scanf("%d",&n);
    newnode->data = n;
    newnode->next = NULL;
    printf("|- Where do you wish to input the node -|\n\nEnter 1 to insert in the beginning \nEnter 2 to insert in the last \nEnter 3 to enter in a user defined place \n\nEnter your choice : ");
    int choice;
    scanf("%d",&choice);
    struct node *temp = head;
    switch(choice){
        case 1:
            if (head == NULL){
                linked_list_size++;
                return newnode;
            }
            temp = head;
            newnode->next = head;
            head = newnode;
            linked_list_size++;
            return head;
        
        case 2:
            if (head == NULL){
                return newnode;
            }
            temp = head;
            while(temp->next != NULL){
                temp = temp->next;
            }
            temp->next = newnode;
            linked_list_size++;
            return head;
            break;   
        case 3:
            printf("Enter where you which to input in LINKED LIST in the range of (1 - %d) : ",linked_list_size);
            int place;
            scanf("%d",&place);
            temp = head;
            for (int i = 0 ; i<place ; i++){                //temp = place before ,before we want to input so temp->next->next = real place
                temp=temp->next;
            }
            newnode->next = temp->next->next;
            temp->next = newnode;
            return head;           

    }
    
}

struct node *delete (struct node *head){
    if(head == NULL){
        printf("\n\nLINKED LIST EMPTY\n\n");
        return NULL;
    }
    struct node *temp = head;
    if (temp->next == NULL){
        head = NULL;
        free(temp->next);
        return NULL;
    }
    while(temp->next->next != NULL){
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
    while (temp != NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf(" NULL");
    return;
}

void rev(struct node *head){
    if ( head == NULL){
        printf(" NULL");
        return;
    }
    rev(head->next);
    printf(" ->%d",head->data);
}

struct node *sortatdata (struct node *head){
    if ( head ==  NULL){
        printf("\n\nLINKED LIST IS EMPTY \n\n");
        return NULL;
    }
    struct node *i, *j;
    for ( i = head ; i!= NULL ; i = i->next){
        for ( j = head ; j != NULL ; j = j->next){
            if (i->data <j->data){
                int temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    return NULL;
}

struct node *sortataddress(struct node *head){
    if (head == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return NULL;
    }
    struct node *cur, *prev;
    

}



int main(){
    struct node *head = NULL;
    while(1){
        printf("Enter 1 to insert \nEnter 2 to delete \nEnter 3 to display \nEnter 4 to print in reverse\nEnter 5 to sort in data\nEnter 6 t0 sort in address\nEnter 0 to exit \n\nEnter your choice : ");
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
            case 4:
                rev(head);
                break;
            case 5:
                sortatdata(head);
                break;
            case 6:
                sortataddress(head);
                break;
            case 0:
                return 0;
            default:
                printf("\n\nINVALID CHOICE\n\n");
                break;
        }
        printf("\n\n");
    }
}