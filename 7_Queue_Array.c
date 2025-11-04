#include <stdio.h>
#define MAX 1000
int q[MAX], front = 0, rear = 0, countQ = 0;
void enqueue(int x){ if(countQ==MAX) printf("Overflow\n"); else{ q[rear]=x; rear=(rear+1)%MAX; countQ++; } }
int dequeue(){ if(countQ==0){ printf("Underflow\n"); return -1; } int v=q[front]; front=(front+1)%MAX; countQ--; return v; }
void display(){ if(countQ==0) printf("Empty\n"); else{ int i=front; for(int c=0;c<countQ;c++){ printf("%d ", q[i]); i=(i+1)%MAX; } printf("\n"); } }
int main(){
    int ch, x;
    do{
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit : ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Enter value: "); scanf("%d",&x); enqueue(x); break;
            case 2: printf("Dequeued: %d\n", dequeue()); break;
            case 3: display(); break;
        }
    }while(ch!=4);
    return 0;
}
