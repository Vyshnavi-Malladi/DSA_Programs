#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX 1000
int stack[MAX], top = -1;
void push(int x){ stack[++top]=x; }
int pop(){ return stack[top--]; }

int main(){
    char expr[1024];
    printf("Enter postfix expression (use space between tokens): ");
    fgets(expr, sizeof(expr), stdin);
    char *tok = strtok(expr, " \n");
    while(tok){
        if(isdigit(tok[0]) || (tok[0]=='-' && isdigit(tok[1]))){
            push(atoi(tok));
        }else if(strlen(tok)==1){
            int b = pop(), a = pop();
            switch(tok[0]){
                case '+': push(a+b); break;
                case '-': push(a-b); break;
                case '*': push(a*b); break;
                case '/': push(b==0?0:a/b); break;
                case '%': push(b==0?0:a%b); break;
                default: printf("Unknown operator %s\n", tok); return 0;
            }
        }else{
            printf("Invalid token: %s\n", tok); return 0;
        }
        tok = strtok(NULL, " \n");
    }
    printf("Result = %d\n", pop());
    return 0;
}
