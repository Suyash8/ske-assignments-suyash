#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode {
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

TreeNode *create_node(int value) {
    TreeNode *n = (TreeNode *)malloc(sizeof(TreeNode));
    if (n == NULL) return NULL;
    n->data = value;
    n->left = n->right = NULL;
    return n;
}

void inorder(TreeNode *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(TreeNode *root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(TreeNode *root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int count_nodes(TreeNode *root) { return root == NULL ? 0 : 1 + count_nodes(root->left) + count_nodes(root->right); }

void free_tree(TreeNode *root) {
    if (root == NULL) return;
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main(void) {
    TreeNode *root = create_node(1);
    if (root == NULL) return 0;
    root->left = create_node(2); root->right = create_node(3);
    root->left->left = create_node(4); root->left->right = create_node(5);

    printf("Inorder: "); inorder(root);
    printf("\nPreorder: "); preorder(root);
    printf("\nPostorder: "); postorder(root);
    printf("\nTotal nodes: %d\n", count_nodes(root));

    free_tree(root);
    return 0;
}
