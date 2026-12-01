
# Employee Management System using Doubly Linked List

## Aim
To implement an employee management system using a doubly linked list and maintain employee records in ascending order of salary.

## Node Structure
Each node contains:
- Employee ID
- Employee Name
- Salary
- Pointer to the previous node (`prev`)
- Pointer to the next node (`next`)

## Operations
1. Insert an employee in ascending order of salary.
2. Delete an employee using Employee ID.
3. Display employees in ascending salary order.
4. Display employees in descending salary order.
5. Find the highest-paid employee.
6. Exit the program.

## Algorithms

### 1. Insertion
1. Create a new node and store employee details.
2. If the list is empty, make the new node the head.
3. If the new salary is smaller than the head's salary, insert it before the head.
4. Otherwise, traverse the list to find the correct position.
5. Insert the new node and update the `prev` and `next` pointers.

### 2. Deletion
1. Check whether the list is empty.
2. Read the Employee ID to be deleted.
3. Traverse the list until the matching ID is found.
4. If the employee is not found, display a message.
5. Otherwise, update the neighbouring nodes' pointers.
6. If the head is deleted, update the head pointer.
7. Free the deleted node.

### 3. Display Ascending Order
Traverse the list from head to the last node and display employee details.

### 4. Display Descending Order
Traverse to the last node and display employee details by moving backwards using `prev`.

### 5. Find Highest Salary
Traverse to the last node and display its details, since the list is maintained in ascending salary order.

## Sample Input
```text
1
101
Arun
30000
1
102
Rahul
20000
1
103
Akhil
40000
3
5
6
```

## Sample Output
```text
Employees in Ascending Salary Order:

Employee ID: 102
Employee Name: Rahul
Salary: 20000.00

Employee ID: 101
Employee Name: Arun
Salary: 30000.00

Employee ID: 103
Employee Name: Akhil
Salary: 40000.00

Highest Paid Employee:
Employee ID: 103
Employee Name: Akhil
Salary: 40000.00
```

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Insertion | O(n) |
| Deletion | O(n) |
| Ascending Display | O(n) |
| Descending Display | O(n) |
| Highest Salary | O(n) |

## Space Complexity
O(n), where n is the number of employees.

## Language
C
