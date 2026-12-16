# Customer Order Management System Using Singly Linked List

## Aim
To implement a Customer Order Management System using a Singly Linked List in C, supporting insertion, searching, deletion, display, and calculation of the total order amount.

## Algorithm

1. Start the program and initialize `head` to `NULL`.
2. Display the menu with the following operations:
   - Add a new order.
   - Search for an order using its ID.
   - Cancel a pending order.
   - Display all pending orders.
   - Calculate the total value of pending orders.
   - Exit.
3. **Add Order:**
   - Read the order ID.
   - Check whether the ID already exists in the linked list.
   - If it exists, display a duplicate ID message.
   - Otherwise, dynamically allocate a new node and read the customer name and order amount.
   - Insert the new node at the end of the list.
4. **Search Order:**
   - Traverse the linked list and compare each node's order ID with the given ID.
   - Display the customer name and order amount if found.
5. **Cancel Order:**
   - Search for the specified order ID.
   - If found, adjust the links to remove the node and release its memory using `free()`.
6. **Display Orders:**
   - Traverse the linked list and display the details of every pending order.
7. **Calculate Total:**
   - Traverse the linked list and add the order amounts.
   - Display the total order value.
8. Repeat the menu until the user selects Exit.
9. Free all remaining allocated nodes before terminating the program.

## Sample Input

```text
1
101
Akshay Kumar
1500
1
102
Rahul Menon
2500
4
2
101
5
3
101
4
5
6
```

## Sample Output

```text
Order placed successfully!
Order placed successfully!

Order ID: 101
Customer name: Akshay Kumar
Order amount: 1500

Order ID: 102
Customer name: Rahul Menon
Order amount: 2500

Order found!
Customer name: Akshay Kumar
Order amount: 1500

Total order amount: 4000

Order cancelled successfully!

Order ID: 102
Customer name: Rahul Menon
Order amount: 2500

Total order amount: 2500

Exiting Application!
```

## Test Cases

| Test Case | Description | Expected Result |
|---|---|---|
| 1 | Add multiple orders | Orders inserted successfully |
| 2 | Search for an existing order | Order details displayed |
| 3 | Search for a non-existing order | Order not found |
| 4 | Cancel an existing order | Order deleted successfully |
| 5 | Calculate total order amount | Correct total displayed |
| 6 | Add an order with an existing ID | Duplicate ID rejected |
| 7 | Display an empty linked list | No orders message displayed |
| 8 | Cancel an order from an empty list | Appropriate message displayed |
| 9 | Add an order with zero amount | Order accepted |

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Add Order | O(n) |
| Search Order | O(n) |
| Cancel Order | O(n) |
| Display Orders | O(n) |
| Calculate Total | O(n) |
| Duplicate ID Check | O(n) |

Here, `n` represents the number of orders in the linked list.

## Space Complexity

- **Auxiliary Space Complexity:** O(1) for individual operations, excluding dynamically allocated nodes.
- **Overall Space Complexity:** O(n), where `n` is the number of stored orders.

## Concepts Used

- Structures
- Singly Linked Lists
- Dynamic Memory Allocation (`malloc`)
- Memory Deallocation (`free`)
- Pointers
- Functions
- Linked List Traversal
- Menu-driven Programming

## Conclusion

The Customer Order Management System demonstrates the practical implementation of a Singly Linked List in C. It provides basic order management operations while demonstrating dynamic memory allocation, pointer manipulation, linked list traversal, and memory deallocation.