#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

Node *create_node(int value) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) return NULL;
    new_node->data = value;
    new_node->left = new_node->right = NULL;
    return new_node;
}

Node *insert(Node *root, int value) {
    if (root == NULL) return create_node(value);
    if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    return root;
}

Node *search(Node *root, int key) {
    if (root == NULL || root->data == key) return root;
    if (key < root->data) return search(root->left, key);
    return search(root->right, key);
}

Node *min_value_node(Node *node) {
    Node *current = node;
    while (current != NULL && current->left != NULL) current = current->left;
    return current;
}

Node *delete_node(Node *root, int key) {
    Node *temp;
    if (root == NULL) return root;
    if (key < root->data) root->left = delete_node(root->left, key);
    else if (key > root->data) root->right = delete_node(root->right, key);
    else {
        if (root->left == NULL) { temp = root->right; free(root); return temp; }
        if (root->right == NULL) { temp = root->left; free(root); return temp; }
        temp = min_value_node(root->right);
        root->data = temp->data;
        root->right = delete_node(root->right, temp->data);
    }
    return root;
}

void inorder(Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void free_bst(Node *root) {
    if (root == NULL) return;
    free_bst(root->left);
    free_bst(root->right);
    free(root);
}

int main(void) {
    Node *root = NULL;
    int vals[] = {50, 30, 70, 20, 40, 60, 80}, i;
    for (i = 0; i < 7; i++) root = insert(root, vals[i]);
    printf("BST inorder: "); inorder(root); printf("\n");
    printf("Search 40: %s\n", search(root, 40) ? "found" : "not found");
    root = delete_node(root, 30);
    printf("After delete 30: "); inorder(root); printf("\n");
    free_bst(root);
    return 0;
}
