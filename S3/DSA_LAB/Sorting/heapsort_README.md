# Heap Sort

## Aim
To sort an array of integers in ascending order using the Heap Sort algorithm.

## Operations
1. Build a Max Heap from the given array.
2. Extract the maximum element from the heap.
3. Place it at the end of the array.
4. Reduce the heap size.
5. Repeat until the array is sorted.

## Algorithm
1. Start.
2. Read the number of elements `n`.
3. Read the array elements.
4. Build a Max Heap using the `adjust()` function.
5. Swap the root element with the last element.
6. Reduce the heap size by one.
7. Restore the Max Heap property using `adjust()`.
8. Repeat until all elements are sorted.
9. Display the sorted array.
10. Stop.

## Sample Input
8  
12 11 13 5 6 7 20 3

## Sample Output
The sorted array is:
3 5 6 7 11 12 13 20

## Time Complexity
- Best Case: O(n log n)
- Average Case: O(n log n)
- Worst Case: O(n log n)

## Space Complexity
O(1) auxiliary space.

## Language
C

## Note
This implementation uses 1-based array indexing and supports a maximum of 50 elements.