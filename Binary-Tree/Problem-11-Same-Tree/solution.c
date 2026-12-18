#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode* createNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->val = value;
    node->left = NULL;
    node->right = NULL;
    return node;
}

int isSameTree(struct TreeNode *p, struct TreeNode *q) {
    if (p == NULL && q == NULL)
        return 1;

    if (p == NULL || q == NULL)
        return 0;

    return (p->val == q->val) &&
           isSameTree(p->left, q->left) &&
           isSameTree(p->right, q->right);
}

int main() {
    struct TreeNode *p = createNode(1);
    p->left = createNode(2);
    p->right = createNode(3);

    struct TreeNode *q = createNode(1);
    q->left = createNode(2);
    q->right = createNode(3);

    if (isSameTree(p, q))
        printf("Output: true\n");
    else
        printf("Output: false\n");

    return 0;
}