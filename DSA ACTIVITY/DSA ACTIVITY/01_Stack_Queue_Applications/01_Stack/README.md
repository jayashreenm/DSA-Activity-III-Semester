# Stack Operations

## Problem Statement
Stack implementation using an array of maximum size 5. Supports push, pop, and display. Display prints elements from top to bottom.

## Algorithm
Read the menu choice. For PUSH, check overflow, read an element, and insert it at top. For POP, check underflow and remove the top element. For DISPLAY, print from top to bottom.

## Source Code
[`solution.c`](solution.c)

## Sample Input / Output
```text
1.Push 2.Pop 3.Display 4.Exit
1
Enter element: 10
1.Push 2.Pop 3.Display 4.Exit
1
Enter element: 20
1.Push 2.Pop 3.Display 4.Exit
3
20 10
1.Push 2.Pop 3.Display 4.Exit
2
Deleted: 20
1.Push 2.Pop 3.Display 4.Exit
4
```

## Test Cases
1. Push 10, push 20, display: 20 10.
2. Pop after pushing 10: Deleted: 10.
3. Pop on an empty stack: Stack Underflow.
4. Push six elements without popping: Stack Overflow.

## Time and Space Complexity
Push: O(1); Pop: O(1); Display: O(n). Space: O(5), fixed array.
