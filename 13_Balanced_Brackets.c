#include <stdio.h>
#include <string.h>
#define MAX 10000
char stack[MAX]; int top=-1;
void push(char c){ stack[++top]=c; }
char pop(){ return stack[top--]; }
int isEmpty(){ return top==-1; }
int isPair(char o, char c){ return (o=='('&&c==')')||(o=='['&&c==']')||(o=='{'&&c=='}'); }

int main(){
    char s[MAX];
    printf("Enter expression: ");
    fgets(s, sizeof(s), stdin);
    for(int i=0;s[i]!='\0';i++){
        if(s[i]=='('||s[i]=='['||s[i]=='{') push(s[i]);
        else if(s[i]==')'||s[i]==']'||s[i]=='}'){
            if(isEmpty() || !isPair(stack[top], s[i])){ printf("Not Balanced\n"); return 0; }
            pop();
        }
    }
    printf(isEmpty()? "Balanced\n":"Not Balanced\n");
    return 0;
}
