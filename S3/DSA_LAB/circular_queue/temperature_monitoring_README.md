# Temperature Monitoring System Using Circular Queue

## Aim

To implement a Temperature Monitoring System using a Circular Queue in C. The system stores temperature readings, automatically removes the oldest reading when the queue becomes full, and performs operations such as displaying readings, calculating average temperature, and finding maximum and minimum temperatures.

## Algorithm

1. Start the program.
2. Read the maximum capacity of the circular queue.
3. Validate the capacity. If it is invalid, terminate the program.
4. Display the menu:
   - Insert Temperature
   - Display Readings
   - Calculate Average
   - Display Maximum and Minimum
   - Exit
5. For insertion:
   - Read a temperature.
   - If the queue is full, remove the oldest reading.
   - Insert the new temperature using circular indexing.
6. For display:
   - Check whether the queue is empty.
   - Display all stored readings in FIFO order.
7. For average:
   - Calculate the sum of all stored readings.
   - Divide the sum by the number of readings.
8. For maximum and minimum:
   - Traverse the queue and find the highest and lowest readings.
9. Repeat the menu until the user selects Exit.
10. Stop.

## Sample Input

```text
3
1
25.5
1
26.5
1
27.5
2
3
4
5
```

## Sample Output

```text
Stored Temperature Readings:
25.50  26.50  27.50

Average Temperature = 26.50
Maximum Temperature = 27.50
Minimum Temperature = 25.50
Exiting Temperature Monitoring System.
```

## Test Cases

| Test Case | Description | Expected Result |
|---|---|---|
| 1 | Insert and display temperatures | All readings displayed correctly |
| 2 | Insert when queue is full | Oldest reading automatically removed |
| 3 | Perform operations on an empty queue | Queue is empty message displayed |
| 4 | Enter zero as queue capacity | Invalid capacity message displayed |
| 5 | Enter an invalid menu choice | Invalid choice message displayed |

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Insert Temperature | O(1) |
| Display Readings | O(n) |
| Calculate Average | O(n) |
| Find Maximum and Minimum | O(n) |

Here, `n` represents the number of temperature readings stored in the queue.

## Space Complexity

**O(N)**, where N is the maximum capacity of the circular queue.

## Concepts Used

- Circular Queue
- Array Implementation
- FIFO (First In, First Out)
- Modulo Operator
- Queue Overflow and Empty Conditions
- Functions in C
- Array Traversal

## Conclusion

The Temperature Monitoring System was successfully implemented using a Circular Queue in C. It demonstrates efficient FIFO operations, automatic removal of the oldest reading when the queue is full, and basic temperature analysis using average, maximum, and minimum calculations.