/* 2. Trees and Tree Traversals */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

void inorder(struct Node *p) {
    if (p) { inorder(p->left); printf("%d ", p->data); inorder(p->right); }
}
void preorder(struct Node *p) {
    if (p) { printf("%d ", p->data); preorder(p->left); preorder(p->right); }
}
void postorder(struct Node *p) {
    if (p) { postorder(p->left); postorder(p->right); printf("%d ", p->data); }
}
int main(void) {
    struct Node a = {2, NULL, NULL}, b = {1, NULL, NULL}, c = {3, NULL, NULL};
    a.left = &b; a.right = &c;
    printf("Inorder: "); inorder(&a);
    printf("\nPreorder: "); preorder(&a);
    printf("\nPostorder: "); postorder(&a);
    printf("\n");
    return 0;
}
