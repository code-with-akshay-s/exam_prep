# Linear Queue Using Array

## Aim
To implement a Linear Queue using an array in C and perform basic queue operations following the FIFO (First In, First Out) principle.

## Data Structure Used
- **Linear Queue:** A linear data structure that follows the FIFO principle.
- **Array:** Used to store queue elements.
- **MAX:** 100 (maximum queue capacity).
- **Front:** Points to the first element.
- **Rear:** Points to the last element.

## Operations
1. **Enqueue:** Inserts an element at the rear of the queue.
2. **Dequeue:** Removes an element from the front of the queue.
3. **Display:** Displays all elements currently in the queue.
4. **Exit:** Terminates the program.

## Features
- Checks for queue overflow.
- Checks for queue underflow.
- Handles invalid menu inputs.
- Handles invalid element inputs.
- Displays a message when the queue is empty.

## Limitation
This implementation uses a **Linear Queue**, so deleted positions at the front cannot be reused.

When the rear reaches the last array position, further insertion is not possible, even if some positions at the front have become empty.

A Circular Queue can overcome this limitation.

## Time and Space Complexity

| Operation | Time Complexity |
|---|---|
| Enqueue | O(1) |
| Dequeue | O(1) |
| Display | O(n) |

**Space Complexity:** O(MAX)

## Sample Input
```text
1
10
1
20
1
30
2
3
4
```

## Sample Output
```text
----- LINEAR QUEUE -----
1. Enqueue
2. Dequeue
3. Display
4. Exit

10 added successfully
20 added successfully
30 added successfully
10 deleted successfully
Queue elements: 20 30
Exiting Queue Program...
```

## Conclusion
Thus, a Linear Queue using an array was successfully implemented in C with enqueue, dequeue, and display operations, along with overflow, underflow, and invalid input handling.