#include <stdio.h>
#include <stdlib.h>
#define max 100

struct node {
    int data;
    struct node *next;
};

struct node *head[max];

void insert(int from , int to){
    struct node *newnode = (struct node*) malloc (sizeof(struct node));
    newnode->data = to;
    newnode->next = head[from];
    head[from] = newnode;
    return;
}

void display(int v){
    printf("\n\n\n");
    for (int i = 0 ; i<v ; i++){
        printf("VERTEX %d -> ",i);
        struct node *temp = head[i];
        while(temp != NULL){
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf(" NULL\n");
    }
}


int main(){
    printf("Enter the number of vertex : ");
    int v;
    scanf("%d",&v);
    for (int i = 0 ; i<v ; i++){
        head[i] = NULL;
    }
    printf("Enter the number of edges : ");
    int e;
    scanf("%d",&e);
    for (int i = 0 ; i<e ; i++){
        printf("Enter the FROM : ");
        int from;
        scanf("%d",&from);
        printf("Enter the TO : ");
        int to;
        scanf("%d",&to);
        insert(from,to);
    }

    display(v);

}