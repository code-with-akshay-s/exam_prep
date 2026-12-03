# Dictionary Implementation using Binary Search Tree (BST)

## Aim
To implement a dictionary using a Binary Search Tree (BST), supporting insertion, searching and displaying words in alphabetical order.

## Data Structure
Binary Search Tree (BST).

Each node contains:
- `word`: Stores the dictionary word.
- `meaning`: Stores its meaning.
- `left`: Pointer to the left child.
- `right`: Pointer to the right child.

Words are arranged alphabetically:
- Smaller words are inserted into the left subtree.
- Greater words are inserted into the right subtree.
- Duplicate words are not allowed.

## Operations
1. Insert a word and its meaning.
2. Search for a word and display its meaning.
3. Display all words in alphabetical order.
4. Exit.

## Algorithms

### 1. Insertion
1. If the current node is NULL, create a new node.
2. Compare the new word with the current node's word.
3. If smaller, recursively insert into the left subtree.
4. If greater, recursively insert into the right subtree.
5. If equal, display a duplicate-word message.
6. Return the root node.

### 2. Searching
1. Start from the root node.
2. Compare the search word with the current node's word.
3. If equal, display its meaning.
4. If smaller, move to the left child.
5. If greater, move to the right child.
6. If NULL is reached, display "Word not found".

### 3. Display
1. Traverse the left subtree.
2. Display the current node's word and meaning.
3. Traverse the right subtree.
4. This inorder traversal displays words alphabetically.

## Sample Input
```text
1
mango
A tropical fruit
1
apple
A sweet fruit
1
banana
A long yellow fruit
3
4
```

## Sample Output
```text
Word inserted successfully!
Word inserted successfully!
Word inserted successfully!

Word: apple
Meaning: A sweet fruit

Word: banana
Meaning: A long yellow fruit

Word: mango
Meaning: A tropical fruit

Exiting application. Bye!
```

## Time Complexity

Let `h` be the height of the BST and `n` be the number of nodes.

| Operation | Average case | Worst case |
|---|---|---|
| Insertion | O(log n) | O(n) |
| Searching | O(log n) | O(n) |
| Display | O(n) | O(n) |

## Space Complexity
O(n) for storing n nodes in the BST. Recursive operations use an additional O(h) stack space.

## Language
C