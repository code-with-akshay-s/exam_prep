# File Access Management System Using Doubly Linked List

## Aim
To implement a File Access Management System using a Doubly Linked List in C, supporting file addition, access, deletion, and traversal.

## Description
This program manages files using a Doubly Linked List. Each node stores a file ID, file name, last accessed time, and pointers to the previous and next nodes.

When an existing file is accessed, it is moved to the beginning of the list using the **Move-to-Front** technique.

## Features
- Add a new file at the beginning of the list.
- Access an existing file and move it to the beginning.
- Delete a file using its ID.
- Display all files in forward order.
- Display all files in reverse order.
- Prevent duplicate file IDs.
- Validate file IDs and access times.
- Handle empty lists and memory allocation failure.
- Free allocated memory before exiting.

## Data Structure
**Doubly Linked List**

Each node contains:
- `file_ID` – Unique file identifier.
- `file_name` – Name of the file.
- `time` – Last accessed time.
- `prev` – Pointer to the previous node.
- `next` – Pointer to the next node.

## Move-to-Front Technique
When a file is accessed:
1. Search for the file using its ID.
2. If the file is already at the beginning, no changes are needed.
3. Otherwise, detach the node from its current position.
4. Insert the node at the beginning of the list.

This keeps recently accessed files near the beginning.

## Time Complexity

| Operation | Complexity |
|---|---|
| Add a file | O(n) |
| Access a file | O(n) |
| Delete a file | O(n) |
| Forward display | O(n) |
| Reverse display | O(n) |

Space Complexity: **O(n)**

## Sample Output

```text
--- FILE ACCESS MANAGEMENT SYSTEM ---
1. Add New File
2. Access Existing File
3. Delete File
4. Display Files
5. Display Files in Reverse Order
6. Exit

Enter your choice: 1
Enter the file ID: 101
Enter the file name: Operating System
Enter the last accessed time: 10.5
New file added successfully.
```

## Test Cases
- Adding multiple files.
- Accessing an existing file.
- Accessing a file that is already at the beginning.
- Searching for a non-existing file.
- Forward and reverse traversal.
- Deleting head, middle, and tail nodes.
- Rejecting duplicate file IDs.
- Handling an empty directory.
- Rejecting negative file IDs and access times.
- Handling invalid menu input.

## Concepts Used
- Structures in C
- Dynamic Memory Allocation
- Doubly Linked Lists
- Pointer Manipulation
- Move-to-Front Technique
- Input Validation
