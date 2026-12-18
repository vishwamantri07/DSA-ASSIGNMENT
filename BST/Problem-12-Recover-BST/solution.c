#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode* first = NULL;
struct TreeNode* second = NULL;
struct TreeNode* prev = NULL;

struct TreeNode* createNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->val = value;
    node->left = NULL;
    node->right = NULL;
    return node;
}

void inorder(struct TreeNode *root) {
    if (root == NULL)
        return;

    inorder(root->left);

    if (prev != NULL && prev->val > root->val) {
        if (first == NULL)
            first = prev;

        second = root;
    }

    prev = root;

    inorder(root->right);
}

void recoverTree(struct TreeNode *root) {
    first = second = prev = NULL;

    inorder(root);

    if (first != NULL && second != NULL) {
        int temp = first->val;
        first->val = second->val;
        second->val = temp;
    }
}

void displayInorder(struct TreeNode *root) {
    if (root == NULL)
        return;

    displayInorder(root->left);
    printf("%d ", root->val);
    displayInorder(root->right);
}

int main() {
    struct TreeNode *root = createNode(3);

    root->left = createNode(1);
    root->right = createNode(4);
    root->right->left = createNode(2);

    printf("Before recovery: ");
    displayInorder(root);

    recoverTree(root);

    printf("\nAfter recovery: ");
    displayInorder(root);

    printf("\n");

    return 0;
}