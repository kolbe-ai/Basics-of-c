#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

#define max 100
struct node *head[max];
// better to use the void insertinto ig because in this one the order is in correct order 
/*void insertinto(int from,int to){
    struct node *newnode = (struct node*) malloc(sizeof(struct node));
    newnode->data = to;
    newnode->next = head[from];
    head[from] = newnode;
}*/



struct node *insertinto(int from, int to){
    struct node *newnode = (struct node*) malloc (sizeof(struct node));
    newnode->data = to;
    newnode->next = NULL;

    if (head[from] == NULL){
        return newnode;
    }

    struct node *temp = head[from];
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    return head[from];
}

void display(int v){
    for (int i = 0 ; i<v ; i++){
        printf("%d -> ",i);
        struct node *temp = head[i];
        while(temp!= NULL){
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf(" NULL\n\n");
    }
}

int main(){
    printf("Enter the number of vertex : ");
    int v;
    scanf("%d",&v);
    printf("Enter the number of edges : ");
    int e;
    scanf("%d",&e);

    for (int i = 0 ; i<v; i++){
        head[i] = NULL;
    }

    for (int i = 0 ; i<e ; i++){
        printf("Enter the FROM : ");
        int from;
        scanf("%d",&from);
        printf("Enter the TO : ");
        int to;
        scanf("%d",&to);
        head[from] = insertinto(from,to);
        //insertinto(from,to);
    }
    display(v);
    return 0;
}