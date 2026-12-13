
# Radix Sort

## Aim
To sort an array of non-negative integers in ascending order using the Radix Sort algorithm.

## Operations
1. Find the maximum element in the array.
2. Sort the elements according to each digit, starting from the least significant digit.
3. Use Counting Sort as a stable sorting technique for each digit.
4. Repeat the process for all digit positions.
5. Display the sorted array.

## Algorithm
1. Start.
2. Read the number of elements `n`.
3. Read the array elements.
4. Find the maximum element using `getMax()`.
5. Initialize the exponent `exp = 1`.
6. Repeat while `max / exp > 0`:
   - Call `countSort(arr, n, exp)`.
   - Extract the digit at the current position.
   - Count the occurrences of each digit.
   - Calculate the cumulative count.
   - Place elements into the output array in sorted order.
   - Copy the output array back into the original array.
   - Multiply `exp` by 10.
7. Display the sorted array.
8. Stop.

## Sample Input
```text id="1q3x8v"
8
170 45 75 90 802 24 2 66
```

## Sample Output
```text id="5w8z2k"
The sorted array is:
2 24 45 66 75 90 170 802
```

## Time Complexity
O(d × (n + 10)) = O(d × n)

Where:
- `n` = Number of elements.
- `d` = Number of digits in the maximum element.

## Space Complexity
O(n + 10) = O(n)

## Language
C

## Note
This implementation supports non-negative integers only.
