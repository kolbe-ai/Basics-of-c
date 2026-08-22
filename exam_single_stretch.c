#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};


struct node *insertinto(struct node *root){
    printf("Enter the number : ");
    int n;
    scanf("%d",&n);
    struct node *newnode = (struct node*) malloc(sizeof(struct node));
    newnode->data = n;
    newnode->next = NULL;

    if ( root == NULL){
        return newnode;
    }

    struct node *temp = root;
    while ( temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    return root;
}

struct node *deletefrom(struct node *root){
    if ( root == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return NULL;
    }
    printf("\n\nEnter 1 to delete at front \nEnter 2 to delete at end\nEnter 3 to user define \n\nEnter your choice : ");
    int choice;
    scanf("%d",&choice);
    if ( choice == 1){
        struct node *temp = root->next;
        free(root);
        return temp;
    }else if ( choice == 2){
        if (root->next == NULL){
            free(root);
            return NULL;
        }
        struct node *temp = root;
        while (temp ->next->next != NULL){
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
        return root;
    }else if (choice == 3){
        printf("Enter the position you wish to delete the node : ");
        int p;
        scanf("%d",&p);
        struct node *temp = root;
        for (int i = 0 ; i<p-1; i++){
            temp = temp->next;
        }
        struct node*delete = temp;
        temp->next = temp->next->next;
        free(delete);
        return root;
    }else{
        printf("\n\nINVALID CHOICE\n\n");
    }

}


void display(struct node *root){
    if ( root == NULL){
        printf("\n\nLINKED LIST IS EMPTY\n\n");
        return;
    }

    printf("\n\nLINKED LIST : ");

    struct node *temp = root;
    while(temp!= NULL){
        printf("%d -> ",temp->data);
        temp = temp->next;
    }
    printf(" NULL");
    return;

    
}

void sort (struct node *root){
    //by data
    int n = 0;
    struct node *temp1 = root;
    while(temp1!= NULL){
        temp1 = temp1->next;
        n++;
    }

    struct node *i,*j;
    for (i = root ; i->next != NULL ; i=i->next){
        for ( j = root ; j->next != NULL ; j = j->next){
            if (j->data > j->next->data){
                int temp = j->next->data;
                j->next->data= j->data;
                j->data = temp; 
            }
        }
    }
    printf("Sorted by data :\n");
    display(root);


    //by address
    /*
        struct node *cur = root;
    struct node *prev = NULL;
    for ( int s = 1 ; s!= 0; ){
        struct node *next_n = cur->next;
        if (cur->data > next_n->data){
            cur->next = next_n->next;
            next_n->next = cur;
        }
    }
*/
    struct node *prev,*temp;

    temp = root;
    for(i = root; i != NULL; i = i->next){
        prev = NULL;
        for(j = root; j->next != NULL; ){

            if(j->data > j->next->data){

                temp = j->next;
                j->next = temp->next;
                temp->next = j;

                if(prev == NULL)
                    root = temp;
                else
                    prev->next = temp;

                prev = temp;

            }else{
                prev = j;
                j = j->next;
            }
        }
    }

    printf("\n\nSorted by address :\n");
    display(root);


}

int main(){
    struct node *root = NULL;
    while(1){
        printf("Enter 1 to insert  \nEnter 2 to delete \nEnter 3 to display \nEnter 4 to sort \nEnter 0 to exit \n\nEnter your choice : ");
        int choice;
        scanf("%d",&choice);
        switch(choice){
            case 1:
                root = insertinto(root);
                break;
            case 2:
                root = deletefrom(root);
                break;
            case 3:
                display(root);
                break;
            case 4:
                sort(root);
                break;
            case 0:
                return 0;
        }
        printf("\n\n");
    }

}