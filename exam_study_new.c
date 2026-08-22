#include <stdio.h>
#include <ctype.h>
#include <math.h>
#define max 100


char stack[max];
int top = -1;
void push(char c){
    stack[++top] = c;
    return;
}
char pop(){
    return stack[top--];
}

int priority(char c){
    switch(c){
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        case '^':
            return 3;
        default :
            return 0;
    }
}


void infixtopostfix (char infix[max] , char postfix[max]){
    int p = 0;
    for (int i = 0 ; infix[i] != '\0' ; i++){
        if (isalnum(infix[i]) || isdigit(infix[i])){
            postfix[p++] = infix[i];
        }else if (infix[i] == '('){
            push(infix[i]);
        }else if (infix[i] == ')'){
            char c;
            while((c = pop()) != '('){
                postfix[p++] = c;
            }
        }else if(infix[i] == '+' || infix[i] == '-' || infix[i] == '*' || infix[i] == '/' || infix[i] == '^' ){
            if (priority(infix[i]) > priority(stack[top])){
                push(infix[i]);
            }else{
                char c;
                while(priority(infix[i])<= priority(stack[top])){
                    c = pop();
                    postfix[p++] = c;
                }
                push(infix[i]);
            }
        }
    }
    while (top != -1){
        postfix[p++] = pop();
    }
    postfix[p] = '\0';
    return;
}

int stack1[max];
int top1 = -1;
void push1(int n){
    stack1[++top1] = n;
    return;
}
int pop1(){
    return stack1[top1--];
}

void eval(char postfix[max]){
    for (int i = 0 ; postfix[i] != '\0' ; i++){
        if (isdigit(postfix[i])){
            push1(postfix[i] - '0');
        }else if (postfix[i] == '+' || postfix[i] == '-' || postfix[i] == '*' || postfix[i] == '/' || postfix[i] == '^' ){
            int op1 = pop1();
            int op2 = pop1();
            switch(postfix[i]){
                case '+':
                    push1(op2+op1);
                    break;
                case '-':
                    push1(op2-op1);
                    break;            
                case '*':
                    push1(op2*op1);
                    break;
                case '/':
                    push1(op2/op1);  
                    break;          
                case '^':
                    push1(pow(op2,op1));
                    break;        
            }
        }
    }

    printf("\n\nEVALUATED EXPRESSION : %d",stack1[top1]);
}

int main(){
    char infix[max], postfix[max];
    
    printf("Enter the infix expression : ");
    scanf("%s",infix);
    infixtopostfix(infix,postfix);
    
    printf("POSTFIX : %s",postfix);
    eval(postfix);
    return 0;

}