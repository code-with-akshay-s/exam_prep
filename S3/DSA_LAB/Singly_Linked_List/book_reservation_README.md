# Book Reservation Management System using Singly Linked List

## Aim
To implement a book reservation management system using a singly linked list in C.

## Operations
1. Add a new book reservation.
2. Cancel a reservation using the student ID.
3. Search for a reservation using the student ID.
4. Display all reservations.
5. Display the total number of pending reservations.
6. Exit the program.

## Algorithm
1. Define a node containing reservation ID, student ID, book title, and a pointer to the next node.
2. Initialize the head pointer to NULL.
3. To add a reservation, dynamically allocate a new node and insert it at the end of the list.
4. To cancel a reservation, search for the given student ID and unlink the corresponding node.
5. To search, traverse the list until the matching student ID is found.
6. To display reservations, traverse the list and print the details of each node.
7. To count pending reservations, traverse the list and increment a counter for every node.
8. Free the allocated memory before exiting.

## Testing
The following test cases were performed successfully:
1. Adding, displaying, searching, and cancelling reservations.
2. Displaying and counting reservations when the list is empty.
3. Searching and cancelling using a non-existent student ID.
4. Deleting the first node (head node).
5. Deleting the only node in the list.

## Time Complexity

| Operation | Complexity |
|---|---|
| Add reservation | O(n) |
| Cancel reservation | O(n) |
| Search reservation | O(n) |
| Display reservations | O(n) |
| Count pending reservations | O(n) |

## Space Complexity
O(n), where n is the number of reservations stored in the linked list.