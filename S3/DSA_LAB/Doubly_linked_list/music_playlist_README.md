
# Music Playlist using Doubly Linked List

## Aim
To implement a music playlist using a doubly linked list in C and perform insertion, deletion, searching, and traversal operations.

## Operations
1. Add a song at the end of the playlist.
2. Add a song at the beginning of the playlist.
3. Delete a song using its song ID.
4. Display the playlist in forward order.
5. Display the playlist in reverse order.
6. Search for a song using its song ID.

## Data Structure
Each node contains:
- Song ID
- Song title
- Artist name
- Pointer to the previous node (`prev`)
- Pointer to the next node (`next`)

The `prev` and `next` pointers connect the songs in both directions.

## Algorithm

### 1. Add at the End
1. Create a new node using `malloc()`.
2. Read the song ID, title, and artist name.
3. Set the new node's `next` pointer to `NULL`.
4. If the list is empty, make the new node the head.
5. Otherwise, traverse to the last node.
6. Link the last node to the new node and update the new node's `prev` pointer.

### 2. Add at the Beginning
1. Create a new node.
2. Read the song details.
3. Set its `next` pointer to the current head.
4. If the list is not empty, update the current head's `prev` pointer.
5. Make the new node the head.

### 3. Delete a Song
1. Read the song ID to be deleted.
2. Traverse the list to find the matching node.
3. If the song is not found, display an appropriate message.
4. Otherwise, update the previous and next nodes' pointers.
5. Update the head if the first node is deleted.
6. Free the deleted node.

### 4. Display Forward
1. Start from the head.
2. Traverse using the `next` pointer.
3. Display the details of each song.

### 5. Display Backward
1. Start from the head.
2. Traverse to the last node using the `next` pointer.
3. Traverse backwards using the `prev` pointer.
4. Display the details of each song.

### 6. Search for a Song
1. Read the song ID to search.
2. Traverse the list from the head.
3. Compare each node's song ID with the given ID.
4. If a match is found, display the song details.
5. Otherwise, display "Song not found".

## Sample Output

```text
---- MUSIC PLAYLIST ----
1. Add a song at the end of the list
2. Add a song at the beginning of the list
3. Delete a song
4. Display the playlist in forward order
5. Display the playlist in reverse order
6. Search for a song
7. Exit

Song ID: 101
Song name: Perfect
Artist name: Ed Sheeran

Song ID: 102
Song name: Believer
Artist name: Imagine Dragons
```

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Insertion at beginning | O(1) |
| Insertion at end | O(n) |
| Deletion by song ID | O(n) |
| Searching by song ID | O(n) |
| Forward traversal | O(n) |
| Backward traversal | O(n) |

## Space Complexity
O(n), where n is the number of songs stored in the playlist.

## Language
C