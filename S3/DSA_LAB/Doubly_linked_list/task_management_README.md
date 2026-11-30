
# Task Management System using Doubly Linked List

## Aim
To implement a task management system using a doubly linked list and perform various operations on tasks.

## Data Structure
Each node contains:
- Task ID
- Task description
- Task status
- Pointer to the next node
- Pointer to the previous node

## Operations
1. Add a task at the beginning.
2. Add a task at the end.
3. Delete a task using its ID.
4. Move a task to the beginning.
5. Move a task to the end.
6. Display tasks in forward order.
7. Display tasks in reverse order.
8. Mark a task as completed.

## Algorithms

### 1. Add at Beginning
1. Create a new node.
2. Enter task details.
3. Set its previous pointer to NULL.
4. Set its next pointer to HEAD.
5. If the list is not empty, update the previous pointer of the old head.
6. Make the new node the HEAD.

### 2. Add at End
1. Create a new node.
2. Enter task details.
3. Set its next pointer to NULL.
4. If the list is empty, make it HEAD.
5. Otherwise, traverse to the last node.
6. Link the last node with the new node.

### 3. Delete a Task
1. Search for the task using its ID.
2. If the task is not found, display an error message.
3. Otherwise, reconnect its previous and next nodes.
4. Update HEAD if the first node is deleted.
5. Free the deleted node.

### 4. Move to Beginning
1. Search for the task using its ID.
2. If the task is not found, display an error message.
3. If it is already the first node, do nothing.
4. Detach the node from its current position.
5. Insert it before the current HEAD.
6. Update HEAD.

### 5. Move to End
1. Search for the task using its ID.
2. If the task is not found, display an error message.
3. If it is already the last node, do nothing.
4. Detach the node from its current position.
5. Traverse to the last node.
6. Insert the selected node at the end.

### 6. Display Forward
1. Start from HEAD.
2. Traverse using the next pointer.
3. Display the details of each task.

### 7. Display Reverse
1. Start from HEAD.
2. Traverse to the last node.
3. Traverse backwards using the previous pointer.
4. Display the details of each task.

### 8. Mark Completed
1. Search for the task using its ID.
2. If the task is found, update its status.
3. Otherwise, display an error message.

## Sample Input
- Task ID: 101
- Description: Complete DSA Assignment
- Status: Pending

## Sample Output
Task added successfully.

Task ID    Description              Status
101        Complete DSA Assignment  Pending

After marking the task as completed:

Task ID    Description              Status
101        Complete DSA Assignment  Completed

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Add at beginning | O(1) |
| Add at end | O(n) |
| Delete by ID | O(n) |
| Move to beginning | O(n) |
| Move to end | O(n) |
| Forward display | O(n) |
| Reverse display | O(n) |
| Mark completed | O(n) |

## Space Complexity
O(n), where n is the number of tasks stored.

## Language
C
