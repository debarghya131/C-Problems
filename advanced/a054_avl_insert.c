/*
Problem 054: Insert keys into an AVL tree and print preorder traversal.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int key, height; struct Node *left, *right; };

int h(struct Node *n) { return n ? n->height : 0; }
int max(int a, int b) { return a > b ? a : b; }

struct Node *newNode(int key) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->key = key; n->height = 1; n->left = n->right = NULL; return n;
}

struct Node *rightRotate(struct Node *y) {
    struct Node *x = y->left, *t = x->right;
    x->right = y; y->left = t;
    y->height = 1 + max(h(y->left), h(y->right));
    x->height = 1 + max(h(x->left), h(x->right));
    return x;
}

struct Node *leftRotate(struct Node *x) {
    struct Node *y = x->right, *t = y->left;
    y->left = x; x->right = t;
    x->height = 1 + max(h(x->left), h(x->right));
    y->height = 1 + max(h(y->left), h(y->right));
    return y;
}

struct Node *insert(struct Node *node, int key) {
    if (!node) return newNode(key);
    if (key < node->key) node->left = insert(node->left, key); else if (key > node->key) node->right = insert(node->right, key); else return node;
    node->height = 1 + max(h(node->left), h(node->right));
    int bal = h(node->left) - h(node->right);
    if (bal > 1 && key < node->left->key) return rightRotate(node);
    if (bal < -1 && key > node->right->key) return leftRotate(node);
    if (bal > 1 && key > node->left->key) { node->left = leftRotate(node->left); return rightRotate(node); }
    if (bal < -1 && key < node->right->key) { node->right = rightRotate(node->right); return leftRotate(node); }
    return node;
}

void preorder(struct Node *root) { if (root) { printf("%d ", root->key); preorder(root->left); preorder(root->right); } }

int main(void) {
    int n, x; struct Node *root = NULL;
    scanf("%d", &n);
    while (n--) { scanf("%d", &x); root = insert(root, x); }
    preorder(root); printf("\n");
    return 0;
}
