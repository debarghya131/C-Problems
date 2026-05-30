/*
Problem 050: Delete a key from a binary search tree.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int key; struct Node *left, *right; };

struct Node *newNode(int key) {
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    node->key = key; node->left = node->right = NULL; return node;
}

struct Node *insert(struct Node *root, int key) {
    if (!root) return newNode(key);
    if (key < root->key) root->left = insert(root->left, key);
    else root->right = insert(root->right, key);
    return root;
}

struct Node *minNode(struct Node *root) {
    while (root && root->left) root = root->left;
    return root;
}

struct Node *deleteNode(struct Node *root, int key) {
    if (!root) return NULL;
    if (key < root->key) root->left = deleteNode(root->left, key);
    else if (key > root->key) root->right = deleteNode(root->right, key);
    else {
        if (!root->left) { struct Node *r = root->right; free(root); return r; }
        if (!root->right) { struct Node *l = root->left; free(root); return l; }
        struct Node *s = minNode(root->right);
        root->key = s->key;
        root->right = deleteNode(root->right, s->key);
    }
    return root;
}

void inorder(struct Node *root) {
    if (root) { inorder(root->left); printf("%d ", root->key); inorder(root->right); }
}

int main(void) {
    int n, key;
    struct Node *root = NULL;
    scanf("%d", &n);
    while (n--) { scanf("%d", &key); root = insert(root, key); }
    scanf("%d", &key);
    root = deleteNode(root, key);
    inorder(root); printf("\n");
    return 0;
}
