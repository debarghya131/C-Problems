/*
Problem 049: Implement insert and search in a binary search tree.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int key; struct Node *left, *right; };

struct Node *insert(struct Node *root, int key) {
    if (!root) {
        struct Node *node = (struct Node *)malloc(sizeof(struct Node));
        node->key = key; node->left = node->right = NULL; return node;
    }
    if (key < root->key) root->left = insert(root->left, key);
    else if (key > root->key) root->right = insert(root->right, key);
    return root;
}

int search(struct Node *root, int key) {
    if (!root) return 0;
    if (root->key == key) return 1;
    return key < root->key ? search(root->left, key) : search(root->right, key);
}

int main(void) {
    int n, key;
    struct Node *root = NULL;
    scanf("%d", &n);
    while (n--) { scanf("%d", &key); root = insert(root, key); }
    scanf("%d", &key);
    printf(search(root, key) ? "Found\n" : "Not found\n");
    return 0;
}
