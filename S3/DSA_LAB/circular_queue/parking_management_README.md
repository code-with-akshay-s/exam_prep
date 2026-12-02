
# Parking Management System using Circular Queue

## Aim
To implement a parking management system using a circular queue to manage vehicle entry and removal efficiently.

## Data Structure
Circular Queue using an array.

Each queue element stores a vehicle registration number.

- `front`: Points to the first parked vehicle.
- `rear`: Points to the last parked vehicle.
- `N`: Total parking capacity.

## Operations
1. Park a vehicle.
2. Remove a vehicle.
3. Display parked vehicles.
4. Display available parking spaces.
5. Exit.

## Algorithms

### 1. Park a Vehicle (Enqueue)
1. Check whether the queue is full using `(rear + 1) % N == front`.
2. If full, display an overflow message.
3. Otherwise, read the vehicle registration number.
4. If the queue is empty, set `front = 0`.
5. Update `rear = (rear + 1) % N`.
6. Insert the vehicle at `queue[rear]`.

### 2. Remove a Vehicle (Dequeue)
1. Check whether the queue is empty (`front == -1`).
2. If empty, display an underflow message.
3. Otherwise, display the vehicle at `queue[front]`.
4. If only one vehicle exists, reset `front` and `rear` to `-1`.
5. Otherwise, update `front = (front + 1) % N`.

### 3. Display Parked Vehicles
1. Check whether the queue is empty.
2. Start from `front`.
3. Display each vehicle until `rear` is reached.
4. Move to the next position using `(i + 1) % N`.

### 4. Display Available Spaces
1. Calculate the number of occupied spaces using `front` and `rear`.
2. Calculate available spaces as `N - occupied`.
3. Display total, occupied and available spaces.

## Sample Input
```text
5
1
KL01AB1234
1
KL02CD5678
3
4
2
3
5
```

## Sample Output
```text
Parked vehicles:
KL01AB1234
KL02CD5678

Total parking spaces: 5
Occupied spaces: 2
Available spaces: 3

Vehicle removed: KL01AB1234

Parked vehicles:
KL02CD5678
```

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Park a vehicle | O(1) |
| Remove a vehicle | O(1) |
| Display vehicles | O(n) |
| Display available spaces | O(1) |

## Space Complexity
O(N), where N is the total parking capacity.

## Language
C
