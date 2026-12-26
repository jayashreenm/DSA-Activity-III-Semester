# Search in Binary Search Tree

## Problem Statement
Create a binary search tree using the fixed values in the program and search for a user-entered key.

## Algorithm
Compare the key with the current node. If equal, return found. If smaller, search the left subtree. If larger, search the right subtree. If NULL is reached, return not found.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Enter element: 14
Element Found
```

## Test Cases
1. Search 14: Element Found.
2. Search 6: Element Found.
3. Search 100: Element Not Found.

## Time and Space Complexity
Average search: O(log n); worst-case search: O(n). Recursive stack: O(h).
