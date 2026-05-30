/*
Problem 047: Implement a trie for lowercase word insertion and search.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int end; struct Node *child[26]; };

struct Node *newNode(void) {
    struct Node *node = (struct Node *)calloc(1, sizeof(struct Node));
    return node;
}

void insert(struct Node *root, char s[]) {
    for (int i = 0; s[i]; i++) {
        int c = s[i] - 'a';
        if (root->child[c] == NULL) root->child[c] = newNode();
        root = root->child[c];
    }
    root->end = 1;
}

int search(struct Node *root, char s[]) {
    for (int i = 0; s[i]; i++) {
        int c = s[i] - 'a';
        if (root->child[c] == NULL) return 0;
        root = root->child[c];
    }
    return root->end;
}

int main(void) {
    int q, type; char word[50];
    struct Node *root = newNode();
    scanf("%d", &q);
    while (q--) {
        scanf("%d %49s", &type, word);
        if (type == 1) insert(root, word);
        else printf(search(root, word) ? "Found\n" : "Not found\n");
    }
    return 0;
}
