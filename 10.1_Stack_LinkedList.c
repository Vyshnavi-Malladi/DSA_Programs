#include <stdio.h>
#include <stdlib.h>
struct Node{ int data; struct Node* next; };
struct Node* top=NULL;
void push(int x){
    struct Node* t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x; t->next=top; top=t;
}
int pop(){
    if(!top){ printf("Underflow\n"); return -1; }
    int v=top->data; struct Node* t=top; top=top->next; free(t); return v;
}
void display(){ struct Node* p=top; while(p){ printf("%d ", p->data); p=p->next; } printf("\n"); }
int main(){
    int ch,x;
    do{
        printf("\n1.Push 2.Pop 3.Display 4.Exit : ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Value: "); scanf("%d",&x); push(x); break;
            case 2: printf("Popped: %d\n", pop()); break;
            case 3: display(); break;
        }
    }while(ch!=4);
    return 0;
}
