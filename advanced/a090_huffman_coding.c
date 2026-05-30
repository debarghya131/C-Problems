/*
Problem 090: Build Huffman codes for characters and frequencies.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { char ch; int freq; struct Node *left, *right; };

struct Node *newNode(char ch, int freq) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->ch = ch; n->freq = freq; n->left = n->right = NULL; return n;
}

void printCodes(struct Node *root, int code[], int depth) {
    if (!root) return;
    if (!root->left && !root->right) {
        printf("%c: ", root->ch);
        for (int i = 0; i < depth; i++) printf("%d", code[i]);
        printf("\n");
    }
    code[depth] = 0; printCodes(root->left, code, depth + 1);
    code[depth] = 1; printCodes(root->right, code, depth + 1);
}

int main(void) {
    int n, code[100]; struct Node *heap[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { char ch; int f; scanf(" %c %d", &ch, &f); heap[i] = newNode(ch, f); }
    int size = n;
    while (size > 1) {
        for (int i = 0; i < size - 1; i++) for (int j = i + 1; j < size; j++) if (heap[i]->freq > heap[j]->freq) { struct Node *t = heap[i]; heap[i] = heap[j]; heap[j] = t; }
        struct Node *a = heap[0], *b = heap[1], *p = newNode('$', a->freq + b->freq);
        p->left = a; p->right = b; heap[0] = p; heap[1] = heap[size - 1]; size--;
    }
    printCodes(heap[0], code, 0);
    return 0;
}
