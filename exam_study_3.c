#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

#define max 10
struct node *head[max];

void insert (int from , int to){
    struct node *newnode = (struct node *) malloc (sizeof(struct node));
    newnode->data = to;
    newnode->next = head[from];
    head[from] = newnode;
}

void display(int e){
    for (int i = 0 ; i<e ; i++){
        printf("%d ",i);
        struct node *temp = head[i];
        while ( temp != NULL){
            printf("-> %d",temp->data);   
            temp = temp->next;
        }
        printf("-> NULL\n");
    }
}

int main(){
    int v,e;
    printf("Enter the number of vertices : ");
    scanf("%d",&v);
    printf("Enter the number of edges : ");
    scanf("%d",&e);
    e = e+1;
    int i;
    for ( i = 0 ; i<v ; i++){
        head[i] = NULL;
    }

    for ( i = 0 ; i<e ; i++){
        int from,to;
        printf("Enter the FROM : ");
        scanf("%d",&from);
        printf("Enter the TO : ");
        scanf("%d",&to);
        insert(from,to);
    }

    printf("\n\nADJACENCY MATRIX IN LINKED LIST\n\n");
    display(e);
}