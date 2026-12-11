
# Merge Sort

## Aim
To sort an array of elements in ascending order using the Merge Sort algorithm.

## Operations
1. Divide the array into two halves.
2. Recursively divide each half until individual elements remain.
3. Merge the smaller subarrays in sorted order.
4. Copy the merged elements back into the original array.
5. Repeat until the entire array is sorted.

## Algorithm
1. Start.
2. Read the number of elements `n`.
3. Read the array elements.
4. Call `mergesort(0, n-1)`.
5. In `mergesort(low, high)`:
   - If `low < high`, calculate the middle index.
   - Recursively sort the left half.
   - Recursively sort the right half.
   - Merge both sorted halves using the `merge()` function.
6. Display the sorted array.
7. Stop.

## Sample Input
```text
6
64 25 12 22 11 90
```

## Sample Output
```text
Sorted array:
11 12 22 25 64 90
```

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(n log n) |
| Average Case | O(n log n) |
| Worst Case | O(n log n) |

## Space Complexity
- Auxiliary array: O(n)
- Recursion stack: O(log n)
- Overall auxiliary space: O(n)

## Language
C