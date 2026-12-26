# Hashing using Linear Probing

## Problem Statement
Implement hashing with a table of size 10. Resolve collisions using linear probing.

## Algorithm
Initialize every table slot to -1. Compute the index as key modulo 10. If occupied, check the next slot circularly until an empty slot is found or the table is full. Display all slots.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Enter number of elements: 4
Enter element: 10
Enter element: 20
Enter element: 30
Enter element: 40
0 : 10
1 : 20
2 : 30
3 : 40
4 : -1
5 : -1
6 : -1
7 : -1
8 : -1
9 : -1
```

## Test Cases
1. Insert 10, 20, 30, 40: occupy slots 0, 1, 2, 3.
2. Insert 5 and 15: 5 occupies slot 5; 15 occupies slot 6 after collision at 5.
3. Fill all ten slots and insert another key: Hash Table Full.

## Time and Space Complexity
Average insertion: O(1) under low load; worst case: O(SIZE). Space: O(SIZE), where SIZE = 10.
