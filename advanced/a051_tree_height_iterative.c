/*
Problem 051: Find binary tree height using level-order traversal.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int key; struct Node *left, *right; };

struct Node *newNode(int key) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->key = key; n->left = n->right = NULL; return n;
}

int main(void) {
    struct Node *root = newNode(1);
    root->left = newNode(2); root->right = newNode(3); root->left->left = newNode(4);
    struct Node *q[100]; int front = 0, rear = 0, height = 0;
    q[rear++] = root;
    while (front < rear) {
        int level = rear - front;
        height++;
        while (level--) {
            struct Node *cur = q[front++];
            if (cur->left) q[rear++] = cur->left;
            if (cur->right) q[rear++] = cur->right;
        }
    }
    printf("Height = %d\n", height);
    return 0;
}
