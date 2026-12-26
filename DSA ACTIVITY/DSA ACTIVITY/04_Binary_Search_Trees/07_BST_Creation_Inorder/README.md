# BST Creation and Inorder Traversal

## Problem Statement
Create a binary search tree by inserting the fixed values 6, 9, 5, 2, 8, 15, 24, 14, and 7. Display its inorder traversal.

## Algorithm
Insert each value: smaller values go to the left subtree and larger values go to the right subtree. Perform inorder traversal to display the values in sorted order.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Inorder Traversal: 2 5 6 7 8 9 14 15 24
```

## Test Cases
1. Insert the nine values from the program: inorder is 2 5 6 7 8 9 14 15 24.
2. Values are displayed in ascending order.
3. Duplicate values are not inserted by this implementation.

## Time and Space Complexity
Average insertion: O(log n); worst-case insertion: O(n). Inorder traversal: O(n). Recursive stack: O(h).
