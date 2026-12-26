# Binary Tree Traversals

## Problem Statement
Create a fixed binary tree containing 10, 20, 30, 40, and 50. Display inorder, preorder, and postorder traversals.

## Algorithm
Create the root and its child nodes. Inorder: traverse left, visit root, traverse right. Preorder: visit root, traverse left, traverse right. Postorder: traverse left, traverse right, visit root.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Inorder: 40 20 50 10 30
Preorder: 10 20 40 50 30
Postorder: 40 50 20 30 10
```

## Test Cases
1. Inorder traversal: 40 20 50 10 30.
2. Preorder traversal: 10 20 40 50 30.
3. Postorder traversal: 40 50 20 30 10.

## Time and Space Complexity
Each traversal: O(n), where n is the number of nodes. Recursive stack space: O(h), where h is tree height.
