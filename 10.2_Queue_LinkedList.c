#include <stdio.h>
#include <stdlib.h>
struct Node{ int data; struct Node* next; };
struct Node* front=NULL; struct Node* rear=NULL;
void enqueue(int x){
    struct Node* t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x; t->next=NULL;
    if(!rear){ front=rear=t; return; }
    rear->next=t; rear=t;
}
int dequeue(){
    if(!front){ printf("Underflow\n"); return -1; }
    int v=front->data; struct Node* t=front; front=front->next; if(!front) rear=NULL; free(t); return v;
}
void display(){ struct Node* p=front; while(p){ printf("%d ", p->data); p=p->next; } printf("\n"); }
int main(){
    int ch,x;
    do{
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit : ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Value: "); scanf("%d",&x); enqueue(x); break;
            case 2: printf("Dequeued: %d\n", dequeue()); break;
            case 3: display(); break;
        }
    }while(ch!=4);
    return 0;
}
