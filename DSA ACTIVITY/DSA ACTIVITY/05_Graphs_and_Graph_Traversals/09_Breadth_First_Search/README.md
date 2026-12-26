# Breadth First Search (BFS)

## Problem Statement
Read a graph as an adjacency matrix and perform breadth-first traversal from a specified starting vertex.

## Algorithm
Mark the starting vertex visited and enqueue it. While the queue is not empty, dequeue and print a vertex. Enqueue each adjacent unvisited vertex and mark it visited.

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
BFS: 0 1 2 3
```

## Test Cases
1. For the sample graph starting at 0: BFS is 0 1 2 3.
2. Starting at 3 in the same graph: BFS is 3 1 2 0.
3. An isolated start vertex visits only that vertex.

## Time and Space Complexity
Time: O(V^2) with an adjacency matrix. Space: O(V^2) for the matrix and O(V) for queue/visited arrays.
