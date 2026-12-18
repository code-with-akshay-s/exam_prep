# Inventory Management System Using Doubly Linked List

## Aim
To implement an Inventory Management System in C using a Doubly Linked List. The program allows users to add, delete, update, search, and display product information in reverse order.

## Features
- Add new products to the inventory.
- Prevent duplicate Product IDs.
- Delete products using Product ID.
- Update product quantities.
- Search for products.
- Display products in reverse order.
- Handle empty inventory conditions.
- Free dynamically allocated memory before exiting.

## Data Structure
A Doubly Linked List is used to store product information.

Each node contains:
- Product ID
- Product Name
- Quantity
- Price
- Pointer to the previous node (`prev`)
- Pointer to the next node (`next`)

## Algorithm

1. Initialize the head pointer to `NULL`.
2. Display the menu repeatedly until the user chooses Exit.
3. For adding a product:
   - Read product details.
   - Check whether the Product ID already exists.
   - Allocate memory for a new node.
   - Insert the new node at the beginning of the list.
4. For deleting a product:
   - Search for the Product ID.
   - Adjust the previous and next pointers.
   - Free the deleted node.
5. For updating quantity:
   - Search for the Product ID.
   - Update its quantity.
6. For searching:
   - Traverse the list and display matching product details.
7. For reverse display:
   - Traverse to the last node.
   - Move backwards using the `prev` pointer.
8. Free all remaining allocated nodes before exiting.

## Sample Input

```text
1
101
Laptop
5
45000
1
102
Wireless Mouse
10
750
5
6
```

## Sample Output

```text
Product added successfully.
Product added successfully.

Products in Reverse Order:

Product ID: 101
Product Name: Laptop
Quantity: 5
Price: 45000.00

Product ID: 102
Product Name: Wireless Mouse
Quantity: 10
Price: 750.00

Exiting Inventory Management System.
```

## Test Cases

| Test | Expected Result |
|---|---|
| Add products | Products added successfully |
| Search existing product | Product details displayed |
| Search missing product | Product not found |
| Update quantity | Quantity updated successfully |
| Delete product | Product deleted successfully |
| Duplicate Product ID | Duplicate ID rejected |
| Empty inventory | Appropriate empty/not-found messages |

## Time Complexity

| Operation | Complexity |
|---|---|
| Add Product | O(n) |
| Delete Product | O(n) |
| Update Quantity | O(n) |
| Search Product | O(n) |
| Reverse Display | O(n) |

Space Complexity: O(n), where n is the number of products stored.

## Concepts Used
- Structures in C
- Dynamic Memory Allocation
- Doubly Linked Lists
- Pointers
- Functions
- Searching and Deletion
- Memory Management

## Conclusion
The Inventory Management System demonstrates the practical implementation of a Doubly Linked List in C. It supports essential inventory operations while maintaining links between nodes and managing dynamically allocated memory.