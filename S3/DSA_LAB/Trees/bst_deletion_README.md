# BST Node Deletion

## Aim
To implement deletion of a node from a Binary Search Tree (BST) and display the tree using inorder traversal.

## Operations
1. Create a new node.
2. Insert nodes into the BST.
3. Find the minimum-valued node in the right subtree.
4. Delete a specified node from the BST.
5. Display the BST using inorder traversal.

## Deletion Cases
- **Case 1 – Leaf Node:** Delete the node directly.
- **Case 2 – One Child:** Replace the node with its child.
- **Case 3 – Two Children:** Replace the node's value with its inorder successor (minimum value in the right subtree), then delete the successor.

## Algorithm
1. Read the number of nodes and their values.
2. Insert each value into the BST.
3. Display the inorder traversal before deletion.
4. Read the value to be deleted.
5. Search for the node recursively.
6. Delete the node according to the three cases.
7. If the value is not found, display an appropriate message.
8. Display the inorder traversal after deletion.
9. Free the allocated memory.

## Sample Input
```text
7
50
30
70
20
40
60
80
50
```

## Sample Output
```text
Inorder traversal before deletion:
20    30    40    50    60    70    80

Inorder traversal after deletion:
20    30    40    60    70    80
```

## Complexity Analysis

| Operation | Average Case | Worst Case |
|---|---|---|
| Insertion | O(log n) | O(n) |
| Deletion | O(log n) | O(n) |
| Inorder Traversal | O(n) | O(n) |

**Space Complexity:** O(n) for storing the BST nodes and O(h) auxiliary recursion stack space, where h is the height of the tree.