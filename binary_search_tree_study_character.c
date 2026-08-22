/* Binary search tree insertion using names and display
the names in ascending order using inorder traversal. */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node{
    char name[100];
    struct node *right;
    struct node *left;
};

struct node *insert(struct node *head, char name[]){
    struct node *newnode = (struct node*) malloc(sizeof(struct node));
    strcpy(newnode->name,name);
    newnode->left = NULL;
    newnode->right = NULL;

    if (head == NULL){
        return newnode;
    }
    
    struct node *parent = NULL;
    struct node *current = head;
    while(current != NULL){
        parent = current;
        if (strcmp(current->name , name) > 0){
            current = current->left;
        }else if (strcmp(current->name , name) < 0){
            current = current->right;
        }else{
            return head;
        }
    }

    if (strcmp(parent->name,name) > 0 ){
        parent->left = newnode;
    }else if (strcmp(parent->name, name) < 0 ){
        parent->right = newnode;
    }
    return head;
}

void inorder(struct node *head){
    if(head == NULL){
        return;
    }
    inorder(head->left);
    printf("%s ",head->name);
    inorder(head->right);
}

/*void postorder(struct node *head){
    if(head == NULL){
        return;
    }
    postorder(head->left);
    postorder(head->right);
    printf("%s ",head->name);
}*/

void preorder(struct node *head){
    if (head == NULL){
        return;
    }
    printf("%s ",head->name);
    preorder(head->left);
    preorder(head->right);
}

struct node *stack[100];
int top = -1;
void push(struct node *head){
    stack[++top] = head;
    return;
}
struct node *pop(){
    return stack[top--];
}

void postorder(struct node *head){
    char stack1[100][100];
    int top1 = -1;
    struct node *current = head;
    while(current != NULL || top != -1){
        while (current != NULL){
            push(current);
            strcpy(stack1[++top1],current->name);
            current = current->right;
        }
        current = pop();
        current = current->left;
    }
    while(top1 != -1){
        printf("%s ",stack1[top1--]);
    }

}

int main(){
    struct node *head = NULL;
    printf("Enter the number of name you wish to insert : ");
    int n;
    scanf("%d",&n);
    for (int i = 0 ; i<n ; i++){
        printf("Enter the name : ");
        char name[100];
        scanf("%s",name);
        head = insert(head,name);
    }

    printf("\n\nIN-ORDER : ");
    inorder(head);

    printf("\n\nPOST-ORDER : ");
    postorder(head);
}