# Depth First Search (DFS)

## Problem Statement
Read a graph as an adjacency matrix and perform depth-first traversal from a specified starting vertex.

## Algorithm
Visit and print the starting vertex. Mark it visited. Recursively visit each adjacent vertex that has not yet been visited.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Enter number of vertices: 4
Enter adjacency matrix:
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0
Enter starting vertex: 0
DFS: 0 1 3 2
```

## Test Cases
1. For the sample graph starting at 0: DFS is 0 1 3 2.
2. Starting at 3 in the same graph: DFS is 3 1 0 2.
3. An isolated start vertex visits only that vertex.

## Time and Space Complexity
Time: O(V^2) with an adjacency matrix. Space: O(V^2) for the matrix; recursion stack O(V).
