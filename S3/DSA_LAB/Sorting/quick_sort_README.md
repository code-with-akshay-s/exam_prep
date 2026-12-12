
# Quick Sort

## Aim
To sort an array of elements in ascending order using the Quick Sort algorithm.

## Operations
1. Select the first element as the pivot.
2. Place elements smaller than or equal to the pivot on its left.
3. Place greater elements on its right.
4. Place the pivot in its correct sorted position.
5. Recursively sort the left and right subarrays.

## Algorithm
1. Start.
2. Read the number of elements `n`.
3. Read the array elements.
4. Call `quicksort(a, 0, n-1)`.
5. In the `quicksort()` function:
   - If `low < high`, select `a[low]` as the pivot.
   - Initialize `i = low` and `j = high`.
   - Move `i` forward while elements are less than or equal to the pivot.
   - Move `j` backward while elements are greater than the pivot.
   - Swap elements when `i < j`.
   - Swap the pivot with the element at position `j`.
   - Recursively sort the left and right subarrays.
6. Display the sorted array.
7. Stop.

## Sample Input
```text
8
45 12 78 3 56 23 89 10
```

## Sample Output
```text
Sorted array:
3 10 12 23 45 56 78 89
```

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(n log n) |
| Average Case | O(n log n) |
| Worst Case | O(n²) |

## Space Complexity
- Average case: O(log n) recursion stack.
- Worst case: O(n) recursion stack.

## Language
C
