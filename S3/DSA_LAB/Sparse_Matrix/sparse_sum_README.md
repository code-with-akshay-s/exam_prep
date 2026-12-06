# Sparse Matrix Addition using 3-Tuple Representation

## Aim
To add two sparse matrices using their 3-tuple representations.

## Operations
1. Read the dimensions and non-zero elements of two matrices.
2. Check whether their dimensions are equal.
3. Add elements having the same row and column positions.
4. Copy elements that appear in only one matrix.
5. Eliminate elements whose sum is zero.
6. Display the resulting sparse matrix.

## Algorithm
1. Read the dimensions and non-zero element count of the first matrix.
2. Read its 3-tuple representation.
3. Repeat the process for the second matrix.
4. Check whether both matrices have the same dimensions.
5. Initialize two pointers, i and j, to traverse the non-zero elements.
6. Compare the row and column positions of the current elements:
   - If positions are equal, add their values and store the result if the sum is non-zero.
   - If the first position comes earlier, copy that element.
   - Otherwise, copy the element from the second matrix.
7. Copy any remaining elements from either matrix.
8. Update the result header and display the final matrix.

## Sample Input
```text
3 3 3
0 0 5
1 1 10
2 2 15
3 3 3
0 0 -5
0 2 7
1 1 3
```

## Sample Output
```text
The final added matrix is:
3    3    3
0    2    7
1    1    13
2    2    15
```

## Complexity Analysis
- **Time Complexity:** O(N + M), where N and M are the number of non-zero elements in the first and second matrices.
- **Space Complexity:** O(N + M) for storing the two input matrices and the result.

## Note
The non-zero elements in both input matrices must be arranged in row-major order. Both matrices must have the same dimensions for addition.