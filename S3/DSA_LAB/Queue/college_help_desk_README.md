# College Helpdesk Management System using Circular Queue

## Aim
To implement a College Helpdesk Management System using a Circular Queue in C, allowing students to generate tokens and wait for assistance in FIFO order.

## Data Structure Used
- Circular Queue (Array Implementation)
- Structure: `struct Student`
- Maximum capacity: 50 students

## Operations
1. Generate a token and add a student.
2. Call the next student.
3. Display the waiting list.
4. Display the number of students waiting.
5. Exit the program.

## Features
- Automatically generates unique, sequential token numbers.
- Serves students in First In, First Out (FIFO) order.
- Reuses freed array positions through circular queue implementation.
- Supports student names containing spaces.
- Handles empty queue and full queue conditions.
- Rejects empty student names and invalid menu inputs.

## Time Complexity

| Operation | Complexity |
|---|---|
| Add Student (Enqueue) | O(1) |
| Call Next Student (Dequeue) | O(1) |
| Display Waiting List | O(n) |
| Count Waiting Students | O(1) |

## Space Complexity
O(MAX), where MAX = 50.

## Sample Output
```text
Anu Maria added successfully
Token number: 1

Rahul Kumar added successfully
Token number: 2

----- WAITING STUDENTS -----
Student name: Anu Maria
Token number: 1
Student name: Rahul Kumar
Token number: 2
```

## Conclusion
The College Helpdesk Management System demonstrates the working of a Circular Queue, including insertion, deletion, traversal and efficient reuse of array positions.