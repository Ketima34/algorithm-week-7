#include <stdio.h>
#include <stdlib.h>
typedef struct tree{
    int data;
    tree *left;
    tree *right;
} tree;
tree* create_leaf(int value) {
    tree* new_leaf = (tree*)malloc(sizeof(tree));
    new_leaf->data = value;
    new_leaf->left = NULL;
    new_leaf->right = NULL;
    return new_leaf;
}




int main() {
    printf("Hello,%d World!\n", 42);
    return 0;
}