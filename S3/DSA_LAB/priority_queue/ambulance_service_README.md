# Ambulance Dispatch System Using Priority Queue

## Aim
To implement an Ambulance Dispatch System using an Array-Based Priority Queue in C, where emergency requests are processed according to their urgency and distance from the hospital.

## Description
This program manages ambulance requests using an array-based priority queue.

Each request contains:
- Request ID
- Location
- Emergency Level
- Distance from Hospital

Requests are arranged according to priority. Critical emergencies receive the highest priority, followed by serious and normal emergencies.

If two requests have the same emergency level, the request with the shorter distance from the hospital receives higher priority.

## Features
- Add new emergency requests.
- Dispatch the highest-priority request.
- Display all pending requests.
- Prioritize requests based on emergency level.
- Use distance as a tie-breaker for equal emergency levels.
- Prevent duplicate request IDs.
- Validate request IDs, emergency levels and distances.
- Handle queue overflow and empty queue conditions.
- Handle invalid menu input.

## Priority Rules

| Emergency Level | Priority |
|---|---|
| 1 - Critical | Highest |
| 2 - Serious | Medium |
| 3 - Normal | Lowest |

For requests with the same emergency level, shorter distance gets higher priority.

## Data Structure
**Array-Based Priority Queue**

The program uses an array of structures with a maximum capacity of 50 requests.

Each structure contains:
- `request_ID` – Unique request identifier.
- `location` – Emergency location.
- `emergency_level` – Priority level of the request.
- `distance` – Distance from the hospital.

## Time Complexity

| Operation | Complexity |
|---|---|
| Insert request | O(n) |
| Dispatch request | O(n) |
| Display requests | O(n) |
| Search duplicate ID | O(n) |

Space Complexity: **O(n)**

## Sample Output

```text
--- AMBULANCE DISPATCH SYSTEM ---
1. Add Emergency Request
2. Dispatch Ambulance
3. Display Requests
4. Exit

Enter your choice: 1
Enter Request ID: 101
Enter Location: Medical College
Enter Emergency Level (1-Critical, 2-Serious, 3-Normal): 1
Enter Distance from Hospital: 10
Emergency request added successfully.
```

## Test Cases
- Adding requests with different emergency levels.
- Sorting requests with equal emergency levels by distance.
- Dispatching requests in priority order.
- Removing dispatched requests from the queue.
- Handling an empty queue.
- Rejecting duplicate request IDs.
- Rejecting negative request IDs.
- Rejecting invalid emergency levels.
- Rejecting negative distances.
- Handling invalid menu input.

## Concepts Used
- Structures in C
- Arrays
- Array-Based Priority Queue
- Priority-Based Insertion
- Searching and Sorting Logic
- Input Validation
