#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node *left;
    struct Node *right;
} Node;

Node *insert(Node *root, int value);
void print_inorder(Node *root);
void cleanup(Node *root);

int main(int argc, char *argv[])
{
    Node *root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);

    print_inorder(root);
    cleanup(root);

    return 0;
};

Node *insert(Node *root, int value)
{
    if (root == NULL)
    {
        Node *initial = malloc(sizeof(Node));

        initial->value = value;
        initial->left = NULL;
        initial->right = NULL;

        return initial;
    }

    if (value < root->value)
    {
        root->left = insert(root->left, value);
    }
    else if (value > root->value)
    {
        root->right = insert(root->right, value);
    }

    return root;
}

void print_inorder(Node *root)
{
    if (root == NULL)
        return;

    print_inorder(root->left);
    printf("%d", root->value);
    print_inorder(root->right);
}

void cleanup(Node *root)
{
    if (root == NULL)
        return;

    cleanup(root->left);
    cleanup(root->right);
    free(root);
}