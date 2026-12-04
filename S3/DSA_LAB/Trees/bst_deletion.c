
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

// Create a new node
struct node* create(int x)
{
    struct node *newNode = malloc(sizeof(struct node));

    if(newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = x;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert a node into the BST
struct node* insert(struct node *root, int x)
{
    if(root == NULL)
        return create(x);

    if(x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

// Find the minimum value node
struct node* findMin(struct node *root)
{
    while(root != NULL && root->left != NULL)
        root = root->left;

    return root;
}

// Delete a node from the BST
struct node* deleteNode(struct node *root, int key, int *found)
{
    struct node *temp;

    if(root == NULL)
        return root;

    if(key < root->data)
        root->left = deleteNode(root->left, key, found);

    else if(key > root->data)
        root->right = deleteNode(root->right, key, found);

    else
    {
        *found = 1;

        // Case 1: Leaf node
        if(root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }

        // Case 2: Only right child
        else if(root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }

        // Case 2: Only left child
        else if(root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        // Case 3: Two children
        else
        {
            temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data, found);
        }
    }

    return root;
}

// Inorder traversal
void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d\t", root->data);
        inorder(root->right);
    }
}

// Free all allocated nodes
void freeTree(struct node *root)
{
    if(root != NULL)
    {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}

int main()
{
    int n, x, key;
    int found = 0;
    struct node *root = NULL;

    printf("Enter the number of nodes: ");

    if(scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid number of nodes!\n");
        return 0;
    }

    printf("Enter the values:\n");

    for(int i = 0; i < n; i++)
    {
        if(scanf("%d", &x) != 1)
        {
            printf("Invalid input!\n");
            freeTree(root);
            return 0;
        }

        root = insert(root, x);
    }

    printf("Inorder traversal before deletion:\n");
    inorder(root);

    printf("\nEnter the item to be deleted: ");

    if(scanf("%d", &key) != 1)
    {
        printf("Invalid input!\n");
        freeTree(root);
        return 0;
    }

    root = deleteNode(root, key, &found);

    if(found == 0)
        printf("Value not found in BST!\n");

    printf("Inorder traversal after deletion:\n");
    inorder(root);

    printf("\n");

    freeTree(root);

    return 0;
}