#include <stdio.h>
#include <stdlib.h>
struct Node{ int data; struct Node* next; };
struct Node* head=NULL;

void insertEnd(int x){
    struct Node* t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x; t->next=NULL;
    if(!head){ head=t; return; }
    struct Node* p=head; while(p->next) p=p->next;
    p->next=t;
}
void insertBegin(int x){
    struct Node* t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x; t->next=head; head=t;
}
void deleteValue(int x){
    struct Node *p=head,*prev=NULL;
    while(p && p->data!=x){ prev=p; p=p->next; }
    if(!p) { printf("Value not found\n"); return; }
    if(!prev) head=p->next; else prev->next=p->next;
    free(p);
}
void display(){
    struct Node* p=head; while(p){ printf("%d ", p->data); p=p->next; } printf("\n");
}
int main(){
    int ch,x;
    do{
        printf("\n1.InsertBegin 2.InsertEnd 3.DeleteValue 4.Display 5.Exit : ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Value: "); scanf("%d",&x); insertBegin(x); break;
            case 2: printf("Value: "); scanf("%d",&x); insertEnd(x); break;
            case 3: printf("Value to delete: "); scanf("%d",&x); deleteValue(x); break;
            case 4: display(); break;
        }
    }while(ch!=5);
    return 0;
}
