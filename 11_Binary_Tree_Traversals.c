#include <stdio.h>
#include <stdlib.h>

struct Node{ int data; struct Node* left; struct Node* right; };

struct Node* newNode(int x){
    struct Node* t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x; t->left=t->right=NULL; return t;
}

// Build tree from preorder with -1 as NULL marker
struct Node* build(){
    int x;
    if (scanf("%d", &x) != 1) return NULL;
    if (x == -1) return NULL;
    struct Node* root = newNode(x);
    root->left = build();
    root->right = build();
    return root;
}

void inorder(struct Node* r){ if(!r) return; inorder(r->left); printf("%d ", r->data); inorder(r->right); }
void preorder(struct Node* r){ if(!r) return; printf("%d ", r->data); preorder(r->left); preorder(r->right); }
void postorder(struct Node* r){ if(!r) return; postorder(r->left); postorder(r->right); printf("%d ", r->data); }

int main(){
    printf("Enter tree in preorder with -1 for NULL (e.g., 1 2 -1 -1 3 -1 -1):\n");
    struct Node* root = build();
    printf("Inorder: "); inorder(root); printf("\n");
    printf("Preorder: "); preorder(root); printf("\n");
    printf("Postorder: "); postorder(root); printf("\n");
    return 0;
}
