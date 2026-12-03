
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    char word[30];
    char meaning[50];

    struct node *left;
    struct node *right;
};

struct node *root = NULL;

// Insert a word into the BST
struct node* insert(struct node *root, char w[], char m[])
{
    if(root == NULL)
    {
        struct node *newNode = malloc(sizeof(struct node));

        if(newNode == NULL)
        {
            printf("Memory allocation failed!\n");
            return NULL;
        }

        strcpy(newNode->word, w);
        strcpy(newNode->meaning, m);

        newNode->left = NULL;
        newNode->right = NULL;

        printf("Word inserted successfully!\n");

        return newNode;
    }

    if(strcmp(w, root->word) < 0)
        root->left = insert(root->left, w, m);

    else if(strcmp(w, root->word) > 0)
        root->right = insert(root->right, w, m);

    else
        printf("Word already exists!\n");

    return root;
}

// Search for a word
void search(struct node *root)
{
    char w[30];

    if(root == NULL)
    {
        printf("No words available!\n");
        return;
    }

    printf("Enter the word to search: ");

    if(scanf("%29s", w) != 1)
    {
        printf("Invalid input!\n");
        return;
    }

    while(root != NULL)
    {
        if(strcmp(w, root->word) < 0)
            root = root->left;

        else if(strcmp(w, root->word) > 0)
            root = root->right;

        else
        {
            printf("Meaning: %s\n", root->meaning);
            return;
        }
    }

    printf("Word not found!\n");
}

// Display words in alphabetical order
void display(struct node *root)
{
    if(root != NULL)
    {
        display(root->left);

        printf("Word: %s\n", root->word);
        printf("Meaning: %s\n\n", root->meaning);

        display(root->right);
    }
}

int main()
{
    int choice;
    char w[30], m[50];

    while(1)
    {
        printf("\n---- DICTIONARY MENU ----\n");
        printf("1. Insert word\n");
        printf("2. Search word\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");

        if(scanf("%d", &choice) != 1)
        {
            printf("Invalid or missing input. Exiting...\n");
            return 0;
        }

        switch(choice)
        {
            case 1:
                printf("Enter the word: ");

                if(scanf("%29s", w) != 1)
                {
                    printf("Invalid word input!\n");
                    return 0;
                }

                printf("Enter the meaning: ");

                if(scanf(" %49[^\n]", m) != 1)
                {
                    printf("Invalid meaning input!\n");
                    return 0;
                }

                root = insert(root, w, m);
                break;

            case 2:
                search(root);
                break;

            case 3:
                if(root == NULL)
                    printf("Dictionary is empty!\n");
                else
                    display(root);
                break;

            case 4:
                printf("Exiting application. Bye!\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
