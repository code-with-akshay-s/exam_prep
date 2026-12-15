# Comparison of Sorting Algorithms

## Aim
To implement and compare Insertion Sort, Radix Sort, and Quick Sort based on their sorting results and number of operations.

## Algorithms Used

1. **Insertion Sort:** Sorts elements by inserting each element into its correct position.
2. **Radix Sort:** Sorts non-negative integers digit by digit using Counting Sort.
3. **Quick Sort:** Sorts elements using the divide-and-conquer approach.

## Operations Counted

- **Insertion Sort:** Number of shifts performed while moving elements.
- **Radix Sort:** Number of array movements during copying from the output array.
- **Quick Sort:** Number of actual element swaps.

Note: These operations are different types of work and should not be directly compared as equivalent measures of execution time.

## Algorithm

1. Start.
2. Read the number of elements.
3. Validate the array size (maximum 100 elements).
4. Read non-negative integer elements.
5. Create three copies of the original array.
6. Apply Insertion Sort to the first array.
7. Apply Radix Sort to the second array.
8. Apply Quick Sort to the third array.
9. Display the sorted arrays.
10. Display the number of operations counted for each algorithm.
11. Stop.

## Sample Input

8
12 5 8 3 15 1 10 6

## Sample Output

Insertion Sort:
1 3 5 6 8 10 12 15

Radix Sort:
1 3 5 6 8 10 12 15

Quick Sort:
1 3 5 6 8 10 12 15

Number of operations:
Insertion Sort shifts = 16
Radix Sort movements = 16
Quick Sort swaps = 6

## Time Complexity

| Algorithm | Best Case | Average Case | Worst Case |
|---|---|---|---|
| Insertion Sort | O(n) | O(n²) | O(n²) |
| Radix Sort | O(d × n) | O(d × n) | O(d × n) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) |

Where:
- `n` = Number of elements.
- `d` = Number of digits in the maximum element.

## Space Complexity

- Insertion Sort: O(1) auxiliary space.
- Radix Sort: O(n + 10) auxiliary space.
- Quick Sort: O(n) worst-case recursion stack space.

## Language
C

## Note
- Supports non-negative integers only.
- Maximum array size is 100.
- All three algorithms sort the same input independently.