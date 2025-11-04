#include <stdio.h>
#include <stdlib.h>

struct Node{ int key; struct Node* left; struct Node* right; };

struct Node* newNode(int k){
    struct Node* t=(struct Node*)malloc(sizeof(struct Node));
    t->key=k; t->left=t->right=NULL; return t;
}

struct Node* insert(struct Node* r, int k){
    if(!r) return newNode(k);
    if(k < r->key) r->left = insert(r->left, k);
    else if(k > r->key) r->right = insert(r->right, k);
    return r;
}

struct Node* minNode(struct Node* r){ while(r && r->left) r=r->left; return r; }

struct Node* deleteNode(struct Node* r, int k){
    if(!r) return r;
    if(k < r->key) r->left = deleteNode(r->left, k);
    else if(k > r->key) r->right = deleteNode(r->right, k);
    else{
        if(!r->left){ struct Node* t=r->right; free(r); return t; }
        else if(!r->right){ struct Node* t=r->left; free(r); return t; }
        struct Node* t = minNode(r->right);
        r->key = t->key;
        r->right = deleteNode(r->right, t->key);
    }
    return r;
}

int search(struct Node* r, int k){
    if(!r) return 0;
    if(k==r->key) return 1;
    if(k<r->key) return search(r->left,k);
    return search(r->right,k);
}

void inorder(struct Node* r){ if(!r) return; inorder(r->left); printf("%d ", r->key); inorder(r->right); }

int main(){
    struct Node* root=NULL;
    int ch, x;
    do{
        printf("\n1.Insert 2.Delete 3.Search 4.Inorder 5.Exit : ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Key: "); scanf("%d",&x); root=insert(root,x); break;
            case 2: printf("Key: "); scanf("%d",&x); root=deleteNode(root,x); break;
            case 3: printf("Key: "); scanf("%d",&x); printf(search(root,x)? "Found\n":"Not Found\n"); break;
            case 4: inorder(root); printf("\n"); break;
        }
    }while(ch!=5);
    return 0;
}
