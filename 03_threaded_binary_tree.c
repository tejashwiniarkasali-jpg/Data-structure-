/* 3. Threaded Binary Tree: Inorder traversal of a right-threaded tree */
#include <stdio.h>

struct Node {
    int data, rightThread;
    struct Node *left, *right;
};

struct Node *leftMost(struct Node *p) {
    while (p && p->left) p = p->left;
    return p;
}
void inorder(struct Node *root) {
    struct Node *p = leftMost(root);
    while (p) {
        printf("%d ", p->data);
        if (p->rightThread) p = p->right;
        else p = leftMost(p->right);
    }
}
int main(void) {
    struct Node a = {10, 1, NULL, NULL};
    struct Node b = {20, 1, NULL, NULL};
    struct Node c = {30, 1, NULL, NULL};

    a.right = &b; b.left = &a;
    b.right = &c; c.left = &b;
    c.right = NULL;
    /* For this right-threaded example, left links form the child chain. */
    a.left = NULL; b.left = NULL; c.left = NULL;
    a.rightThread = b.rightThread = c.rightThread = 1;
    a.right = &b; b.right = &c; c.right = NULL;

    printf("Inorder traversal: ");
    inorder(&a);
    printf("\n");
    return 0;
}
