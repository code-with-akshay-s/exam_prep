# Selection Sort

## Aim
To sort a given array of elements in ascending order using the Selection Sort algorithm.

## Operations
1. Read the number of elements.
2. Read the array elements.
3. Find the minimum element in the unsorted portion.
4. Swap it with the first element of the unsorted portion.
5. Repeat until the array is sorted.
6. Display the sorted array.

## Algorithm
1. Read the number of elements and the array.
2. Start from the first element.
3. Assume the current position contains the minimum element.
4. Compare it with all remaining elements.
5. Find the position of the smallest element.
6. Swap the smallest element with the current element.
7. Move to the next position and repeat until the array is sorted.
8. Display the sorted array.

## Sample Input
```text
7
64 25 12 22 11 90 34
```

## Sample Output
```text
The sorted array is:
11    12    22    25    34    64    90
```

## Complexity Analysis

| Case | Time Complexity |
|---|---|
| Best Case | O(n²) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

**Space Complexity:** O(1), since Selection Sort sorts the array in place.

## Note
Selection Sort repeatedly selects the smallest element from the unsorted portion and places it in its correct position.