#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *left, *right;
} Node;

Node *insert(Node *root, int val)
{
    if (!root)
    {
        root = malloc(sizeof(Node));

        root->data = val;
        root->left = root->right = NULL;

        return root;
    }

    if (val < root->data)
        root->left = insert(root->left, val);

    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}

int search(Node *root, int key)
{
    if (!root)
        return 0;

    if (root->data == key)
        return 1;

    return (key < root->data)
           ? search(root->left, key)
           : search(root->right, key);
}

int main(void)
{
    int vals[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(vals) / sizeof(vals[0]);

    Node *root = NULL;

    for (int i = 0; i < n; i++)
    {
        root = insert(root, vals[i]);
    }

    int target = 60;

    printf("%d %s in BST.\n",
           target,
           search(root, target) ? "found" : "not found");

    return 0;
}
