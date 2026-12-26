# Circular Queue Operations

## Problem Statement
Circular queue implementation using an array of maximum size 5. Supports insertion, deletion, and display.

## Algorithm
Read the menu choice. INSERT checks whether the queue is full, updates rear circularly, and stores the element. DELETE checks whether it is empty, removes front, and resets or advances front. DISPLAY visits front through rear circularly.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
1.Insert 2.Delete 3.Display 4.Exit
1
Enter element: 10
1.Insert 2.Delete 3.Display 4.Exit
1
Enter element: 20
1.Insert 2.Delete 3.Display 4.Exit
3
10 20
1.Insert 2.Delete 3.Display 4.Exit
2
Deleted: 10
1.Insert 2.Delete 3.Display 4.Exit
4
```

## Test Cases
1. Insert 10 and 20, display: 10 20.
2. Delete after inserting 10: Deleted: 10.
3. Delete from empty queue: Queue Empty.
4. Insert five elements, then insert another: Queue Full.

## Time and Space Complexity
Insert: O(1); Delete: O(1); Display: O(n). Space: O(5), fixed array.
