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

void printTree(struct TreeNode *root) {
    if (root == NULL) {
        printf("NULL ");
        return;
    }

    printf("%d ", root->val);
    printTree(root->left);
    printTree(root->right);
}

void generateTrees(int start, int end, struct TreeNode **trees,
                   int *count) {
    if (start > end) {
        trees[(*count)++] = NULL;
        return;
    }

    for (int i = start; i <= end; i++) {
        struct TreeNode *leftTrees[100];
        struct TreeNode *rightTrees[100];
        int leftCount = 0, rightCount = 0;

        generateTrees(start, i - 1, leftTrees, &leftCount);
        generateTrees(i + 1, end, rightTrees, &rightCount);

        for (int j = 0; j < leftCount; j++) {
            for (int k = 0; k < rightCount; k++) {
                struct TreeNode *root = createNode(i);
                root->left = leftTrees[j];
                root->right = rightTrees[k];
                trees[(*count)++] = root;
            }
        }
    }
}

int main() {
    int n;
    struct TreeNode *trees[1000];
    int count = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    generateTrees(1, n, trees, &count);

    printf("Total unique BSTs: %d\n", count);

    for (int i = 0; i < count; i++) {
        printf("Tree %d: ", i + 1);
        printTree(trees[i]);
        printf("\n");
    }

    return 0;
}