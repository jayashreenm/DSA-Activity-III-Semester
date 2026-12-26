# Delete Minimum from Leftist Tree

## Problem Statement
Read values, build a min-leftist tree, and delete its minimum element.

## Algorithm
Insert each value by merging a single-node heap with the current heap. The minimum is at the root. Delete the root, merge its left and right subtrees, and return the merged heap.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Enter number of elements: 3
10
20
30
Deleted Minimum: 10
```

## Test Cases
1. Insert 10, 20, 30: deleted minimum is 10.
2. Insert 7 only: deleted minimum is 7.
3. Enter zero elements: Tree Empty.

## Time and Space Complexity
Building the heap by repeated merge: O(n log n) worst-case bound. Delete minimum: O(log n). Space: O(n) for nodes; merge recursion O(log n).
