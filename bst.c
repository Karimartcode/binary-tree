#include <stdio.h>
#include <stdlib.h>
#include "bst.h"

Node *create_node(int data) {
    Node *n = malloc(sizeof(Node));
    n->data = data;
    n->left = n->right = NULL;
    return n;
}
