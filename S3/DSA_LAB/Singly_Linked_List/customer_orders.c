
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int order_ID;
    char customer_name[50];
    int order_amount;
    struct node *next;
};

struct node *head = NULL;

/* Add a New Order */

void addOrder()
{
    int id;

    printf("Enter the order ID: ");

    if(scanf("%d", &id) != 1 || id <= 0)
    {
        printf("Invalid order ID!\n");
        return;
    }

    struct node *temp = head;

    while(temp != NULL)
    {
        if(temp->order_ID == id)
        {
            printf("Order ID already exists!\n");
            return;
        }

        temp = temp->next;
    }

    struct node *new = malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    new->order_ID = id;

    printf("Enter the customer name: ");

    if(scanf(" %49[^\n]", new->customer_name) != 1)
    {
        printf("Invalid customer name!\n");
        free(new);
        return;
    }

    printf("Enter the order amount: ");

    if(scanf("%d", &new->order_amount) != 1 || new->order_amount < 0)
    {
        printf("Invalid order amount!\n");
        free(new);
        return;
    }

    new->next = NULL;

    if(head == NULL)
    {
        head = new;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = new;
    }

    printf("Order placed successfully!\n");
}

/* Search for an Order */
void searchOrder()
{
    int key;

    if(head == NULL)
    {
        printf("No orders placed!\n");
        return;
    }

    printf("Enter the order ID: ");

    if(scanf("%d", &key) != 1)
    {
        printf("Invalid order ID!\n");
        return;
    }

    struct node *temp = head;

    while(temp != NULL)
    {
        if(temp->order_ID == key)
        {
            printf("Order found!\n");
            printf("Customer name: %s\n", temp->customer_name);
            printf("Order amount: %d\n", temp->order_amount);
            return;
        }

        temp = temp->next;
    }

    printf("Order not found!\n");
}

/* Cancel an Order */
void cancelOrder()
{
    if(head == NULL)
    {
        printf("No orders placed to cancel!\n");
        return;
    }

    int key;

    printf("Enter the order ID: ");

    if(scanf("%d", &key) != 1)
    {
        printf("Invalid order ID!\n");
        return;
    }

    struct node *temp = head;
    struct node *prev = NULL;

    while(temp != NULL && temp->order_ID != key)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Order not found!\n");
        return;
    }

    if(prev == NULL)
        head = head->next;
    else
        prev->next = temp->next;

    free(temp);

    printf("Order cancelled successfully!\n");
}

/* Display All Pending Orders */
void display()
{
    if(head == NULL)
    {
        printf("No orders!\n");
        return;
    }

    struct node *temp = head;

    while(temp != NULL)
    {
        printf("\nOrder ID: %d\n", temp->order_ID);
        printf("Customer name: %s\n", temp->customer_name);
        printf("Order amount: %d\n", temp->order_amount);

        temp = temp->next;
    }
}

/* Calculate Total Order Amount */
void calculate()
{
    long long total = 0;

    struct node *temp = head;

    while(temp != NULL)
    {
        total += temp->order_amount;
        temp = temp->next;
    }

    printf("Total order amount: %lld\n", total);
}

/* Free All Allocated Memory */
void freeOrders()
{
    struct node *temp;

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n----- MENU -----\n");
        printf("1. Add a new order\n");
        printf("2. Search for an order using ID\n");
        printf("3. Cancel a pending order\n");
        printf("4. Display all pending orders\n");
        printf("5. Calculate total value of pending orders\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");

        if(scanf("%d", &choice) != 1)
        {
            printf("Invalid choice!\n");
            freeOrders();
            return 1;
        }

        switch(choice)
        {
            case 1:
                addOrder();
                break;

            case 2:
                searchOrder();
                break;

            case 3:
                cancelOrder();
                break;

            case 4:
                display();
                break;

            case 5:
                calculate();
                break;

            case 6:
                freeOrders();
                printf("Exiting Application!\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
