# Sparse Matrix Transpose using 3-Tuple Representation

## Aim
To find the transpose of a sparse matrix using its 3-tuple representation.

## Operations
1. Read the matrix dimensions and number of non-zero elements.
2. Store the sparse matrix in 3-tuple representation.
3. Display the original matrix.
4. Generate the transpose by swapping row and column indices.
5. Display the transposed matrix.

## Algorithm
1. Read the number of rows, columns and non-zero elements.
2. Read the 3-tuple representation of the matrix.
3. Swap the row and column dimensions in the header.
4. Traverse each column of the original matrix.
5. For every non-zero element in that column, swap its row and column indices and store it in the transpose.
6. Display the transposed matrix.

## Sample Input
```text
4 5 5
0 1 10
0 3 20
1 2 30
2 0 40
3 4 50
```

## Sample Output
```text
The original matrix is:
4    5    5
0    1    10
0    3    20
1    2    30
2    0    40
3    4    50

The transpose is:
5    4    5
0    2    40
1    0    10
2    1    30
3    0    20
4    3    50
```

## Complexity Analysis

- **Time Complexity:** O(C × N), where C is the number of columns and N is the number of non-zero elements.
- **Space Complexity:** O(N) for storing the original and transposed 3-tuple representations.