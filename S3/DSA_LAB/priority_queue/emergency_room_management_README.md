# Emergency Room Management System using Priority Queue

## Aim
To implement an Emergency Room Management System using an array-based priority queue in C, where patients are attended according to the severity of their medical condition.

## Data Structure Used
- Array-Based Priority Queue

## Structure Definition
```c
struct patient
{
    int patient_ID;
    char patient_name[50];
    int severity;
    int arrival_no;
};
```

## Priority Handling
Patients are assigned priorities based on their severity:

| Severity | Priority |
|---|---|
| Critical (1) | Highest |
| Serious (2) | Medium |
| Normal (3) | Lowest |

- A smaller severity value indicates a higher priority.
- Patients with the same severity are attended in FIFO (First In, First Out) order.
- The system supports a maximum of 50 patients.

## Operations
1. **Insert Patient** – Adds a new patient with a unique ID, name, and severity.
2. **Attend Patient** – Attends the patient with the highest priority.
3. **Display Patients** – Displays all waiting patients in priority order.
4. **Search Patient** – Searches for a patient using their ID.
5. **Exit** – Terminates the program.

## Input Validation
- Rejects duplicate patient IDs.
- Accepts only positive patient IDs.
- Accepts severity values from 1 to 3.
- Handles non-numeric menu choices and invalid inputs.
- Displays appropriate messages when the queue is empty or full.

## Sample Output
```text
--- EMERGENCY ROOM MANAGEMENT ---
1. Insert Patient
2. Attend Patient
3. Display Patients
4. Search Patient
5. Exit

Enter your choice: 1
Enter Patient ID: 101
Enter Patient Name: Rahul
Enter Severity (1-Critical, 2-Serious, 3-Normal): 2
Patient added successfully.

Enter your choice: 3
Waiting Patients:
Patient ID: 101
Patient Name: Rahul
Severity: 2

Enter your choice: 2
Attending Patient: Rahul
```

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Insert Patient | O(n) |
| Attend Patient | O(n) |
| Display Patients | O(n) |
| Search Patient | O(n) |

**Space Complexity:** O(n), where n is the maximum queue capacity (50).

## Conclusion
The Emergency Room Management System demonstrates the implementation of an array-based priority queue. It ensures that patients with more critical conditions are attended first while maintaining FIFO order among patients with equal severity.