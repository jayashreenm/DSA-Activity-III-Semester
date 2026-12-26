# Leftist Tree Insertion

## Problem Statement
Read elements and insert them into a min-leftist tree. Display the tree in preorder.

## Algorithm
Create a one-node leftist heap for the new value. Merge it with the existing heap. During merge, keep the smaller root and swap children when needed to maintain the leftist property. Update the null path length.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Enter number of elements: 3
Enter element: 10
Enter element: 20
Enter element: 30
Leftist Tree: 10 20 30
```

## Test Cases
1. Insert 10, 20, 30: preorder display is 10 20 30.
2. Insert only 7: display is 7.
3. Insert 5, 2, 8: minimum root is 2.

## Time and Space Complexity
Merge/insertion: O(log n) for a leftist heap. Space: O(n) for n nodes; recursive merge uses O(log n) stack.
