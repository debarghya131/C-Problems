/*
Problem 052: Find lowest common ancestor in a BST.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int key; struct Node *left, *right; };

struct Node *insert(struct Node *root, int key) {
    if (!root) {
        struct Node *node = (struct Node *)malloc(sizeof(struct Node));
        node->key = key; node->left = node->right = NULL; return node;
    }
    if (key < root->key) root->left = insert(root->left, key); else root->right = insert(root->right, key);
    return root;
}

int lca(struct Node *root, int a, int b) {
    while (root) {
        if (a < root->key && b < root->key) root = root->left;
        else if (a > root->key && b > root->key) root = root->right;
        else return root->key;
    }
    return -1;
}

int main(void) {
    int n, x, a, b; struct Node *root = NULL;
    scanf("%d", &n);
    while (n--) { scanf("%d", &x); root = insert(root, x); }
    scanf("%d %d", &a, &b);
    printf("LCA = %d\n", lca(root, a, b));
    return 0;
}
