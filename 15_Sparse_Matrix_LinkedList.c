#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int row, col, val;
    struct Node* next;
} Node;

Node* insert(Node* head, int r, int c, int v){
    Node* t = (Node*)malloc(sizeof(Node));
    t->row=r; t->col=c; t->val=v; t->next=NULL;
    if(!head) return t;
    Node* p=head; while(p->next) p=p->next; p->next=t; return head;
}

void displayList(Node* head){
    printf("Row Col Val\n");
    for(Node* p=head; p; p=p->next) printf("%3d %3d %3d\n", p->row, p->col, p->val);
}

void printFull(Node* head, int R, int C){
    Node* p=head;
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            int printed=0;
            for(Node* t=head;t;t=t->next){
                if(t->row==i && t->col==j){ printf("%d ", t->val); printed=1; break; }
            }
            if(!printed) printf("0 ");
        }
        printf("\n");
    }
}

int main(){
    int R,C,NNZ;
    printf("Enter rows, cols and number of non-zeros: ");
    scanf("%d %d %d",&R,&C,&NNZ);
    Node* head=NULL;
    printf("Enter triplets (row col value) 0-indexed:\n");
    for(int k=0;k<NNZ;k++){
        int r,c,v; scanf("%d %d %d",&r,&c,&v);
        head = insert(head,r,c,v);
    }
    printf("\nSparse list representation:\n");
    displayList(head);
    printf("\nFull matrix:\n");
    printFull(head,R,C);
    return 0;
}
