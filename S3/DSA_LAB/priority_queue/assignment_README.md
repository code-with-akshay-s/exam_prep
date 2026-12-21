# Assignment Processing System Using Priority Queue

## Aim
To implement an Assignment Processing System using an array-based priority queue in C.

## Description
This program manages student assignments based on their priority levels. Assignments are inserted into a priority queue and processed according to their priority.

A lower numerical value represents a higher priority. If two assignments have the same priority, the assignment with the smaller assignment ID is processed first.

## Features
- Insert a new assignment.
- Process the highest-priority assignment.
- Search for assignments using student ID.
- Display all pending assignments.
- Prevent duplicate assignment IDs.
- Validate student IDs, assignment IDs, and priority levels.
- Handle empty and full queue conditions.

## Priority Levels

| Priority | Level |
|---|---|
| 1 | High |
| 2 | Medium |
| 3 | Low |

## Data Structure Used
**Array-Based Priority Queue**

- Maximum capacity: 100 assignments.
- Assignments are maintained in priority order.
- Smaller priority values are processed first.
- Assignment ID is used to break ties.

## Structure Members

| Member | Description |
|---|---|
| student_id | Student identification number |
| assignment_id | Unique assignment identification number |
| priority | Assignment priority level |

## Operations and Time Complexity

| Operation | Time Complexity |
|---|---|
| Insert | O(n) |
| Process | O(n) |
| Search | O(n) |
| Display | O(n) |

**Space Complexity:** O(n)

## Sample Output

```text
---- ASSIGNMENT PROCESSING SYSTEM ----
Priority Levels: 1 - High | 2 - Medium | 3 - Low
1. Insert an assignment
2. Process an assignment
3. Search for an assignment
4. Display
5. Exit

Enter your choice: 1
Enter the student ID: 102
Enter the assignment ID: 502

Priority Levels:
1 - High
2 - Medium
3 - Low

Enter the priority level: 1
Assignment added successfully.
```

## Test Cases
1. Insert assignments with different priority levels.
2. Verify priority-based ordering.
3. Verify ordering of assignments with equal priorities.
4. Process assignments and verify queue shifting.
5. Search for existing and non-existing student IDs.
6. Reject duplicate assignment IDs.
7. Reject invalid priority values.
8. Handle non-numeric menu input.
9. Handle empty queue conditions.

## Concepts Used
- Structures
- Arrays
- Priority Queue
- Functions
- Linear Search
- Insertion and Deletion
- Input Validation
