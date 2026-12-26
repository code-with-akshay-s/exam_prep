# Student Record Management Using Structures

## Aim
To write a C program using structures to manage student records, calculate total and average marks, filter students based on an average threshold, search for a student using roll number, and sort students according to their total marks in descending order.

## Structure Used
The program uses a structure named `student` containing:

- `roll_no` – Student roll number.
- `mark1`, `mark2`, `mark3` – Marks in three subjects.
- `total` – Sum of the three subject marks.
- `average` – Average of the three subject marks.

## Features
1. Accepts records of up to 100 students.
2. Validates student count, roll numbers, and marks.
3. Calculates total and average marks.
4. Displays students whose average is greater than a specified threshold.
5. Searches for a student using their roll number.
6. Sorts student records by total marks in descending order using Bubble Sort.
7. Displays appropriate messages when no matching student is found.

## Concepts Used
- Structures
- Arrays of structures
- Conditional statements
- Loops
- Linear Search
- Bubble Sort
- Input validation

## Time and Space Complexity

| Operation | Complexity |
|---|---|
| Average and total calculation | O(n) |
| Threshold filtering | O(n) |
| Linear search | O(n) |
| Bubble Sort | O(n²) |
| Display records | O(n) |
| Space Complexity | O(n) |

Here, `n` represents the number of students.

## Sample Input
```text
3
101
85 90 95
102
60 70 80
103
95 98 92
80
102
```

## Sample Output
```text
Students with average greater than 80.00:

Roll No      Mark 1     Mark 2     Mark 3     Average    Total
101          85.00      90.00      95.00      90.00      270.00
103          95.00      98.00      92.00      95.00      285.00

Student found:

Roll No      Mark 1     Mark 2     Mark 3     Average    Total
102          60.00      70.00      80.00      70.00      210.00

Students sorted by total marks (Descending):

Roll No      Mark 1     Mark 2     Mark 3     Average    Total
103          95.00      98.00      92.00      95.00      285.00
101          85.00      90.00      95.00      90.00      270.00
102          60.00      70.00      80.00      70.00      210.00
```

## Conclusion
Thus, the student record management program was implemented successfully using structures, arrays, linear search, and bubble sort in C.