/* 7. Leftist Tree: merge and insert (min-leftist heap) */
#include <stdio.h>
#include <stdlib.h>

struct Node { int key, npl; struct Node *left, *right; };

int npl(struct Node *p) { return p ? p->npl : -1; }

struct Node *merge(struct Node *a, struct Node *b) {
    struct Node *t;
    if (!a) return b;
    if (!b) return a;
    if (a->key > b->key) { t = a; a = b; b = t; }
    a->right = merge(a->right, b);
    if (npl(a->left) < npl(a->right)) {
        t = a->left; a->left = a->right; a->right = t;
    }
    a->npl = npl(a->right) + 1;
    return a;
}
struct Node *insert(struct Node *root, int x) {
    struct Node *p = malloc(sizeof(*p));
    if (!p) exit(1);
    p->key = x; p->npl = 0; p->left = p->right = NULL;
    return merge(root, p);
}
void preorder(struct Node *p) {
    if (p) { printf("%d ", p->key); preorder(p->left); preorder(p->right); }
}
void release(struct Node *p) {
    if (p) { release(p->left); release(p->right); free(p); }
}
int main(void) {
    struct Node *root = NULL;
    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    printf("Leftist tree preorder: ");
    preorder(root);
    printf("\n");
    release(root);
    return 0;
}
