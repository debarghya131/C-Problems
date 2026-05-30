/*
Problem 053: Validate whether a binary tree is a BST.
*/
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

struct Node { int key; struct Node *left, *right; };

struct Node *newNode(int key) {
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    node->key = key; node->left = node->right = NULL; return node;
}

int valid(struct Node *root, long long low, long long high) {
    if (!root) return 1;
    if (root->key <= low || root->key >= high) return 0;
    return valid(root->left, low, root->key) && valid(root->right, root->key, high);
}

int main(void) {
    struct Node *root = newNode(10);
    root->left = newNode(5); root->right = newNode(20);
    printf(valid(root, LLONG_MIN, LLONG_MAX) ? "Valid BST\n" : "Invalid BST\n");
    return 0;
}
