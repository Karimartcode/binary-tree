#ifndef BST_H
#define BST_H

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

Node *create_node(int data);
Node *insert(Node *root, int data);
Node *search(Node *root, int data);
Node *find_min(Node *root);
Node *find_max(Node *root);
Node *delete_node(Node *root, int data);
void inorder(Node *root);
void preorder(Node *root);
void postorder(Node *root);
int height(Node *root);
int count_nodes(Node *root);
void free_tree(Node *root);

#endif
