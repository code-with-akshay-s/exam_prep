# Insertion Sort

## Aim
To implement the Insertion Sort algorithm in C to arrange elements of an array in ascending order.

## Algorithm
1. Read the number of elements and the array elements.
2. Start from the second element (index 1).
3. Store the current element in a variable called `key`.
4. Compare the key with the elements before it.
5. Shift all elements greater than the key one position to the right.
6. Insert the key into its correct position.
7. Repeat until all elements are processed.
8. Display the sorted array.

## Sample Input
```text
6
64 25 12 22 11 90
```

## Sample Output
```text
The sorted array is:
11 12 22 25 64 90
```

## Testing
The following test cases were performed successfully:
1. Normal unsorted array.
2. Already sorted array.
3. Reverse sorted array.
4. Array containing duplicate elements.
5. Single-element array.
6. Invalid array size.

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(n) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

## Space Complexity
O(1), since Insertion Sort sorts the array in place using constant extra space.

## Stability
Insertion Sort is a stable sorting algorithm because equal elements retain their relative order.