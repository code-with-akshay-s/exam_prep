
# Polynomial Addition and Multiplication Using Singly Linked Lists

## Aim
To represent two polynomials using singly linked lists and perform polynomial addition and multiplication.

## Description
Each polynomial is represented as a singly linked list. Every node stores:
- `coef` – coefficient of the term.
- `exp` – exponent of the variable.
- `next` – pointer to the next node.

The program supports:
- Reading two polynomials.
- Accepting terms in any order.
- Combining terms with the same exponent.
- Removing terms whose coefficients become zero.
- Displaying polynomials in descending order of exponents.
- Performing polynomial addition.
- Performing polynomial multiplication.
- Handling empty polynomials and invalid input.

## Algorithm

### Polynomial Representation
1. Create a node for each polynomial term.
2. Insert terms in descending order of exponents.
3. If a term with the same exponent already exists, combine their coefficients.
4. Remove the node if the combined coefficient becomes zero.

### Polynomial Addition
1. Traverse the first polynomial and insert its terms into the result.
2. Traverse the second polynomial and insert its terms into the same result.
3. Like terms are automatically combined during insertion.
4. Display the resulting polynomial.

### Polynomial Multiplication
1. Traverse each term of the first polynomial.
2. For every term, traverse all terms of the second polynomial.
3. Multiply the coefficients and add the exponents.
4. Insert each product into the result polynomial.
5. Combine terms with identical exponents.
6. Display the resulting polynomial.

## Sample Input
```text
3
3 2
2 1
1 0
2
2 1
1 0
```

## Sample Output
```text
First Polynomial: 3x^2 + 2x + 1
Second Polynomial: 2x + 1

Sum: 3x^2 + 4x + 2
Product: 6x^3 + 7x^2 + 4x + 1
```

## Time Complexity
Let `m` and `n` be the number of terms in the input polynomials, and `r` be the number of distinct terms in the result.

- Insertion of a term: O(r), because the linked list is traversed to find its position.
- Polynomial addition: O((m + n)r).
- Polynomial multiplication: O(m × n × r), since every pair of terms is multiplied and inserted into the result.

## Space Complexity
O(m + n + r) for storing the two input polynomials and the result polynomial.

## Conclusion
Thus, polynomial addition and multiplication were successfully implemented using singly linked lists. The program handles unordered input terms, combines like terms, and displays the results in descending order of exponents.
