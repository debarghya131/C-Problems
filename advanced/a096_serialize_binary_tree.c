/*
Problem 096: Serialize a binary tree using preorder traversal with null markers.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int key; struct Node *left, *right; };

struct Node *newNode(int key) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->key = key; n->left = n->right = NULL; return n;
}

void serialize(struct Node *root) {
    if (!root) { printf("# "); return; }
    printf("%d ", root->key);
    serialize(root->left);
    serialize(root->right);
}

int main(void) {
    struct Node *root = newNode(1);
    root->left = newNode(2); root->right = newNode(3); root->right->left = newNode(4);
    serialize(root);
    printf("\n");
    return 0;
}
