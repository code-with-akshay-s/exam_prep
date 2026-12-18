
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int product_ID;
    char product_name[50];
    int quantity;
    float price;

    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

// Clear remaining input from the buffer
void clearInputBuffer()
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF);
}

// Check whether a Product ID already exists
int isDuplicate(int id)
{
    struct node *ptr = head;

    while (ptr != NULL)
    {
        if (ptr->product_ID == id)
            return 1;

        ptr = ptr->next;
    }

    return 0;
}

// Add a product at the beginning
void addProduct()
{
    struct node *newNode;

    int id, quantity;
    float price;
    char name[50];

    printf("Enter Product ID: ");

    if (scanf("%d", &id) != 1 || id <= 0)
    {
        printf("Invalid Product ID.\n");
        clearInputBuffer();
        return;
    }

    clearInputBuffer();

    if (isDuplicate(id))
    {
        printf("Product ID already exists.\n");
        return;
    }

    printf("Enter Product Name: ");

    if (scanf(" %49[^\n]", name) != 1)
    {
        printf("Invalid product name.\n");
        clearInputBuffer();
        return;
    }

    clearInputBuffer();

    printf("Enter Quantity: ");

    if (scanf("%d", &quantity) != 1 || quantity < 0)
    {
        printf("Invalid quantity.\n");
        clearInputBuffer();
        return;
    }

    printf("Enter Price: ");

    if (scanf("%f", &price) != 1 || price < 0)
    {
        printf("Invalid price.\n");
        clearInputBuffer();
        return;
    }

    newNode = (struct node *)malloc(sizeof(struct node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    newNode->product_ID = id;

    snprintf(newNode->product_name,
             sizeof(newNode->product_name), "%s", name);

    newNode->quantity = quantity;
    newNode->price = price;

    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;

    head = newNode;

    printf("Product added successfully.\n");
}

// Delete a product using Product ID
void deleteProduct()
{
    int id;
    struct node *ptr = head;

    printf("Enter Product ID to delete: ");

    if (scanf("%d", &id) != 1)
    {
        printf("Invalid Product ID.\n");
        clearInputBuffer();
        return;
    }

    while (ptr != NULL && ptr->product_ID != id)
        ptr = ptr->next;

    if (ptr == NULL)
    {
        printf("Product not found.\n");
        return;
    }

    if (ptr->prev != NULL)
        ptr->prev->next = ptr->next;
    else
        head = ptr->next;

    if (ptr->next != NULL)
        ptr->next->prev = ptr->prev;

    free(ptr);

    printf("Product deleted successfully.\n");
}

// Update product quantity
void updateQuantity()
{
    int id, qty;
    struct node *ptr = head;

    printf("Enter Product ID to update: ");

    if (scanf("%d", &id) != 1)
    {
        printf("Invalid Product ID.\n");
        clearInputBuffer();
        return;
    }

    while (ptr != NULL && ptr->product_ID != id)
        ptr = ptr->next;

    if (ptr == NULL)
    {
        printf("Product not found.\n");
        return;
    }

    printf("Enter new quantity: ");

    if (scanf("%d", &qty) != 1 || qty < 0)
    {
        printf("Invalid quantity.\n");
        clearInputBuffer();
        return;
    }

    ptr->quantity = qty;

    printf("Quantity updated successfully.\n");
}

// Search for a product
void searchProduct()
{
    int id;
    struct node *ptr = head;

    printf("Enter Product ID to search: ");

    if (scanf("%d", &id) != 1)
    {
        printf("Invalid Product ID.\n");
        clearInputBuffer();
        return;
    }

    while (ptr != NULL && ptr->product_ID != id)
        ptr = ptr->next;

    if (ptr == NULL)
    {
        printf("Product not found.\n");
        return;
    }

    printf("\nProduct Found!\n");
    printf("Product ID: %d\n", ptr->product_ID);
    printf("Product Name: %s\n", ptr->product_name);
    printf("Quantity: %d\n", ptr->quantity);
    printf("Price: %.2f\n", ptr->price);
}

// Display products in reverse order
void displayReverse()
{
    struct node *ptr = head;

    if (head == NULL)
    {
        printf("Inventory is empty.\n");
        return;
    }

    // Move to the last node
    while (ptr->next != NULL)
        ptr = ptr->next;

    printf("\nProducts in Reverse Order:\n");

    // Traverse backwards using prev
    while (ptr != NULL)
    {
        printf("\nProduct ID: %d\n", ptr->product_ID);
        printf("Product Name: %s\n", ptr->product_name);
        printf("Quantity: %d\n", ptr->quantity);
        printf("Price: %.2f\n", ptr->price);

        ptr = ptr->prev;
    }
}

// Free all allocated nodes
void freeInventory()
{
    struct node *ptr = head;

    while (ptr != NULL)
    {
        struct node *temp = ptr;
        ptr = ptr->next;
        free(temp);
    }

    head = NULL;
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- INVENTORY MANAGEMENT SYSTEM ---");
        printf("\n1. Add Product");
        printf("\n2. Delete Product");
        printf("\n3. Update Product Quantity");
        printf("\n4. Search Product");
        printf("\n5. Display Products in Reverse Order");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid choice.\n");
            clearInputBuffer();
            continue;
        }

        switch (choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                deleteProduct();
                break;

            case 3:
                updateQuantity();
                break;

            case 4:
                searchProduct();
                break;

            case 5:
                displayReverse();
                break;

            case 6:
                freeInventory();
                printf("Exiting Inventory Management System.\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
