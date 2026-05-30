/*
Problem 048: Implement a trie that counts words with a given prefix.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int count; struct Node *child[26]; };

struct Node *newNode(void) { return (struct Node *)calloc(1, sizeof(struct Node)); }

void insert(struct Node *root, char s[]) {
    for (int i = 0; s[i]; i++) {
        int c = s[i] - 'a';
        if (!root->child[c]) root->child[c] = newNode();
        root = root->child[c];
        root->count++;
    }
}

int prefixCount(struct Node *root, char s[]) {
    for (int i = 0; s[i]; i++) {
        int c = s[i] - 'a';
        if (!root->child[c]) return 0;
        root = root->child[c];
    }
    return root->count;
}

int main(void) {
    int n, q; char word[50];
    struct Node *root = newNode();
    scanf("%d", &n);
    while (n--) { scanf("%49s", word); insert(root, word); }
    scanf("%d", &q);
    while (q--) { scanf("%49s", word); printf("%d\n", prefixCount(root, word)); }
    return 0;
}
