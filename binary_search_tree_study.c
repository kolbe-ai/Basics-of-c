#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};


struct node *insertion(struct node *head , int data){
    struct node *newnode = (struct node*) malloc (sizeof(struct node));
    newnode->data = data;
    newnode->left = NULL;
    newnode->right = NULL;
    if ( head == NULL){
        return newnode;
    }

    struct node *parent = NULL;
    struct node *current = head;
    while(current != NULL){
        parent = current;
        if(current->data > data){
            current = current->left;
        }else if (current->data < data){
            current = current->right;
        }else{
            return head;
        }
    }

    if ( parent->data > data){
        parent->left = newnode;
    }else if (parent->data < data){
        parent->right = newnode;
    }
    return head;
}

/*
void inorder(struct node *head){
    if (head == NULL){
        return;
    }
    inorder(head->left);
    printf("%d ",head->data);
    inorder(head->right);
}

void preorder(struct node *head){
    if (head == NULL){
        return;
    }
    printf("%d ",head->data);
    preorder(head->left);
    preorder(head->right);
}

void postorder(struct node *head){
    if (head == NULL){
        return;
    }
    postorder(head->left);
    postorder(head->right);
    printf("%d ",head->data);
}

*/

#define max 100
struct node *stack[max];
int top = -1;

void push(struct node *n){
    stack[++top] = n;
}
struct node *pop(){
    return stack[top--];
}

void inorder(struct node *head){
    struct node *current = head;

    while (current != NULL || top != -1){
        while(current != NULL){
            push(current);
            current = current->left;
        }

        current = pop();
        printf("%d ",current->data);
        current = current->right;
    }
}

void preorder(struct node *head){
    struct node *current = head;
    while(current != NULL || top != -1){
        while (current != NULL){
            printf("%d ",current->data);
            push(current);
            current = current->left;
        }
        current = pop();
        current = current->right;
    }
}

void postorder(struct node *head){
    struct node *current = head;
    int stack1[max];
    int top1 = -1;
    while(current != NULL || top != -1){
        while(current != NULL){
            stack1[++top1] = current->data;
            push(current);
            current = current->right;
        }
        current = pop();
        current = current->left;
    }
    while(top1 != -1){
        printf("%d ",stack1[top1--]);
    }
}

int main(){
    struct node *head = NULL;
    printf("Enter the number of numbers to insert : ");
    int n;
    scanf("%d",&n);
    for ( int i = 0 ; i<n ; i++){
        printf("Enter the number you want to add : ");
        int data;
        scanf("%d",&data);
        head = insertion(head,data);
    }

    printf("\n\nIN-ORDER : ");
    inorder(head);
//50 30 70 20 40 60 80
    printf("\n\nPRE-ORDER : ");
    preorder(head);

    printf("\n\nPOST-ORDER : ");
    postorder(head);
}