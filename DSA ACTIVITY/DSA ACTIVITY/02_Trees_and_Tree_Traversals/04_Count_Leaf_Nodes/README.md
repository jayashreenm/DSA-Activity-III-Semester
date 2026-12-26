# Count Leaf Nodes

## Problem Statement
Create a fixed binary tree and count the leaf nodes. A leaf node has no left or right child.

## Algorithm
If the tree is empty, return 0. If a node has no children, return 1. Otherwise, return the sum of leaf counts in its left and right subtrees.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Leaf nodes = 3
```

## Test Cases
1. Given tree with leaves 40, 50, and 30: count is 3.
2. A single-node tree: count is 1.
3. An empty tree: count is 0 (base case of the function).

## Time and Space Complexity
Time: O(n), as each node is visited once. Recursive stack space: O(h).
