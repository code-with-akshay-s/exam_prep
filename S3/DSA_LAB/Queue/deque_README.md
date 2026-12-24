# Double-Ended Queue (Deque) Using Array

## Aim
To implement a Double-Ended Queue (Deque) using an array in C, allowing insertion and deletion of elements from both the front and rear ends.

## Data Structure
- **Deque:** Array-based linear double-ended queue.
- **Maximum Size:** 100 elements.
- **Front:** Points to the first element.
- **Rear:** Points to the last element.

## Operations
1. Insert Front – Insert an element at the front.
2. Insert Rear – Insert an element at the rear.
3. Delete Front – Remove an element from the front.
4. Delete Rear – Remove an element from the rear.
5. Display – Display all elements.
6. Exit – Terminate the program.

## Features
- Supports insertion and deletion at both ends.
- Checks overflow and underflow conditions.
- Handles invalid menu choices and invalid item inputs.
- Displays a message when the deque is empty.

## Limitation
This implementation uses a **linear deque**, not a circular deque. Deleted array positions are not automatically reused. Therefore, insertion may be restricted at one end even when unused positions exist elsewhere in the array.

## Time and Space Complexity

| Operation | Complexity |
|---|---|
| Insert Front | O(1) |
| Insert Rear | O(1) |
| Delete Front | O(1) |
| Delete Rear | O(1) |
| Display | O(n) |

**Space Complexity:** O(MAX)

## Sample Output

```text
----- DOUBLE ENDED QUEUE -----
1. Insert Front
2. Insert Rear
3. Delete Front
4. Delete Rear
5. Display
6. Exit

Enter your choice: 2
Enter the item: 10
10 added successfully at rear

Enter your choice: 2
Enter the item: 20
20 added successfully at rear

Enter your choice: 3
10 deleted successfully from front

Enter your choice: 1
Enter the item: 5
5 added successfully at front

Enter your choice: 5
Deque elements: 5    20

Enter your choice: 6
Exiting Deque Program...
```

## Conclusion
Thus, a linear Double-Ended Queue was successfully implemented in C using an array, supporting insertion and deletion from both ends.