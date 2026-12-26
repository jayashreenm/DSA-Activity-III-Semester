# Search in Threaded Binary Tree

## Problem Statement
Create and thread a fixed binary tree, then search for a user-entered key by following its inorder threaded sequence.

## Algorithm
Create the tree and establish inorder threads. Start at the leftmost node. Compare each visited node with the key. Follow a right thread when available; otherwise move to the leftmost node in the right subtree. Print the result.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Enter element: 50
Element Found
```

## Test Cases
1. Search key 50: Element Found.
2. Search key 10: Element Found.
3. Search key 99: Element Not Found.

## Time and Space Complexity
Thread creation: O(n). Search: O(n) worst case. Recursive thread-building stack: O(h).
