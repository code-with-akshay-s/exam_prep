
# Stack Operations and Reversal Using Singly Linked List

## Aim
To implement stack operations using a singly linked list and reverse the linked list without using additional nodes.

## Description
The program implements a stack using a singly linked list. Each node contains:
- `data` – stores the coach number.
- `next` – points to the next node.

The `head` pointer represents the top of the stack.

## Operations

1. **Push:** Inserts a new coach at the beginning of the linked list.
2. **Pop:** Removes the coach from the top of the stack.
3. **Display:** Displays all coaches from top to bottom.
4. **Reverse:** Reverses the linked list in-place by changing the links between nodes.
5. **Exit:** Frees allocated memory and terminates the program.

## Algorithm

### Push
1. Allocate memory for a new node.
2. Store the given value.
3. Set the new node's next pointer to the current head.
4. Update head to point to the new node.

### Pop
1. Check whether the stack is empty.
2. Store the current head in a temporary pointer.
3. Move head to the next node.
4. Display and free the removed node.

### Display
1. Check whether the stack is empty.
2. Traverse the linked list from head.
3. Display each node's data until NULL is reached.

### Reverse
1. Initialize three pointers: `prev`, `current`, and `nextNode`.
2. Traverse the linked list.
3. Store the next node before changing the current link.
4. Reverse the current node's link.
5. Move the pointers forward.
6. Update head to point to the previous node.

## Sample Input
```text
1
10
1
20
1
30
3
4
3
5
```

## Sample Output
```text
Coach 10 added successfully
Coach 20 added successfully
Coach 30 added successfully

Coach arrangement (Top to Bottom): 30 -> 20 -> 10 -> NULL

Coach sequence reversed successfully

Coach arrangement (Top to Bottom): 10 -> 20 -> 30 -> NULL

Program terminated.
```

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Push | O(1) |
| Pop | O(1) |
| Display | O(n) |
| Reverse | O(n) |

Here, `n` represents the number of nodes in the stack.

## Space Complexity
O(n) for storing the linked list.

The reversal operation itself uses O(1) auxiliary space because it reverses the existing links without allocating additional nodes.

## Conclusion
Thus, stack operations and linked list reversal were successfully implemented using a singly linked list. The program handles empty-stack conditions and supports repeated reversals without creating additional nodes.
