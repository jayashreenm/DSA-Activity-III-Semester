# Threaded Binary Tree Inorder Traversal

## Problem Statement
Create a fixed binary tree, convert its NULL links into inorder predecessor/successor threads, and display inorder traversal.

## Algorithm
Perform an inorder walk to create threads. Mark left and right thread links using l and r flags. Start at the leftmost node and follow right threads or the leftmost node of the right subtree.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Inorder Traversal: 40 20 50 10 30
```

## Test Cases
1. Inorder threaded traversal of the supplied tree: 40 20 50 10 30.
2. The leftmost node visited first is 40.
3. The final node visited is 30.

## Time and Space Complexity
Thread creation: O(n). Traversal: O(n) overall. Recursive thread-building stack: O(h).
