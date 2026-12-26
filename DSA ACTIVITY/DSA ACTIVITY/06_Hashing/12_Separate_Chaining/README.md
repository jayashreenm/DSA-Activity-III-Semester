# Hashing using Separate Chaining

## Problem Statement
Implement hashing with a table of size 10. Resolve collisions using separate chaining with linked lists.

## Algorithm
Compute the bucket index as key modulo 10. Create a new node and insert it at the beginning of that bucket's linked list. Display every bucket and its chain.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
Enter number of elements: 4
Enter element: 10
Enter element: 20
Enter element: 15
Enter element: 25
0: 20 -> 10 -> NULL
1: NULL
2: NULL
3: NULL
4: NULL
5: 25 -> 15 -> NULL
6: NULL
7: NULL
8: NULL
9: NULL
```

## Test Cases
1. Insert 10 and 20: bucket 0 is 20 -> 10 -> NULL.
2. Insert 15 and 25: bucket 5 is 25 -> 15 -> NULL.
3. Insert no elements: all buckets display NULL.

## Time and Space Complexity
Average insertion: O(1). Search in a bucket: O(k), where k is chain length; worst case O(n). Space: O(SIZE + n).
