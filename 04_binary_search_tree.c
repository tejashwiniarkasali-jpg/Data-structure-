/* 4. Binary Search Tree: insertion and inorder traversal */
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

struct Node *insert(struct Node *p, int x) {
    if (!p) {
        p = malloc(sizeof(*p));
        if (!p) exit(1);
        p->data = x; p->left = p->right = NULL;
    } else if (x < p->data) p->left = insert(p->left, x);
    else if (x > p->data) p->right = insert(p->right, x);
    return p;
}
void inorder(struct Node *p) {
    if (p) { inorder(p->left); printf("%d ", p->data); inorder(p->right); }
}
void release(struct Node *p) {
    if (p) { release(p->left); release(p->right); free(p); }
}
int main(void) {
    struct Node *root = NULL;
    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    printf("BST inorder: ");
    inorder(root);
    printf("\n");
    release(root);
    return 0;
}
