#include <stdio.h>
#define MAX 1000
int stack[MAX], top = -1;
void push(int x){ if(top==MAX-1) printf("Overflow\n"); else stack[++top]=x; }
int pop(){ if(top==-1){ printf("Underflow\n"); return -1; } return stack[top--]; }
void display(){ if(top==-1) printf("Empty\n"); else{ for(int i=top;i>=0;i--) printf("%d ",stack[i]); printf("\n"); } }
int main(){
    int ch, x;
    do{
        printf("\n1.Push 2.Pop 3.Display 4.Exit : ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Enter value: "); scanf("%d",&x); push(x); break;
            case 2: printf("Popped: %d\n", pop()); break;
            case 3: display(); break;
        }
    }while(ch!=4);
    return 0;
}
