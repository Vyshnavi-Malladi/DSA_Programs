#include <stdio.h>
#include <stdlib.h>
struct Node{ int data; struct Node* prev; struct Node* next; };
struct Node* head=NULL;
void insertEnd(int x){
    struct Node* t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x; t->next=NULL; t->prev=NULL;
    if(!head){ head=t; return; }
    struct Node* p=head; while(p->next) p=p->next;
    p->next=t; t->prev=p;
}
void insertBegin(int x){
    struct Node* t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x; t->prev=NULL; t->next=head;
    if(head) head->prev=t; head=t;
}
void deleteValue(int x){
    struct Node* p=head;
    while(p && p->data!=x) p=p->next;
    if(!p){ printf("Value not found\n"); return; }
    if(p->prev) p->prev->next=p->next; else head=p->next;
    if(p->next) p->next->prev=p->prev;
    free(p);
}
void displayForward(){
    struct Node* p=head; while(p){ printf("%d ", p->data); p=p->next; } printf("\n");
}
void displayBackward(){
    struct Node* p=head; if(!p){ printf("\n"); return; }
    while(p->next) p=p->next;
    while(p){ printf("%d ", p->data); p=p->prev; } printf("\n");
}
int main(){
    int ch,x;
    do{
        printf("\n1.InsertBegin 2.InsertEnd 3.DeleteValue 4.DisplayForward 5.DisplayBackward 6.Exit : ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Value: "); scanf("%d",&x); insertBegin(x); break;
            case 2: printf("Value: "); scanf("%d",&x); insertEnd(x); break;
            case 3: printf("Value to delete: "); scanf("%d",&x); deleteValue(x); break;
            case 4: displayForward(); break;
            case 5: displayBackward(); break;
        }
    }while(ch!=6);
    return 0;
}
