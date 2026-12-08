# Binary Expression Tree

## Aim
To convert an infix expression into postfix notation, construct a binary expression tree, and display its prefix, infix, and postfix traversals.

## Operations
1. Read an infix expression.
2. Convert the infix expression into postfix using a stack.
3. Construct a binary expression tree from the postfix expression.
4. Display the prefix, infix, and postfix traversals.

## Algorithm

### Infix to Postfix Conversion
1. Read the infix expression.
2. If the character is an operand, add it to the postfix expression.
3. If it is an opening parenthesis, push it onto the stack.
4. If it is a closing parenthesis, pop operators until an opening parenthesis is found.
5. For operators, pop operators with higher precedence (or equal precedence for left-associative operators).
6. Push the current operator.
7. Pop the remaining operators to complete the postfix expression.

### Expression Tree Construction
1. Scan the postfix expression from left to right.
2. If the character is an operand, create a node and push it onto the node stack.
3. If it is an operator, pop two nodes from the stack.
4. Make the first popped node the right child and the second popped node the left child.
5. Create an operator node and push it onto the stack.
6. The remaining node is the root of the expression tree.

### Tree Traversals
- **Prefix:** Root → Left → Right
- **Infix:** Left → Root → Right
- **Postfix:** Left → Right → Root

## Sample Input
```text
A+B*C
```

## Sample Output
```text
Postfix expression: ABC*+
Prefix version: +A*BC
Infix version: (A+(B*C))
Postfix version: ABC*+
```

## Complexity Analysis

Let n be the number of characters in the expression.

| Operation | Time Complexity |
|---|---|
| Infix to Postfix | O(n) |
| Expression Tree Construction | O(n) |
| Tree Traversals | O(n) |

**Auxiliary Space Complexity:** O(n), for the stacks and expression tree.

## Note
The program supports single-character operands and binary operators: +, -, *, / and ^. It also handles parentheses and checks for invalid infix expressions.