# Reverse Linked List II — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Reverse a portion of a linked list.

## Follow the approach

Detach and reverse nodes between the requested positions, then reconnect them.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `reverseBetween` and names the values it receives. |
| 21 | Checks `head.next is None or left == right`. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `head`. |
| 23 | Stores or updates a value with `dummy = ListNode(0, head)`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `pre = dummy`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `_ in range(left - 1)`. Each iteration updates the loop variables. |
| 26 | Stores or updates a value with `pre = pre.next`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `p, q = (pre, pre.next)`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `cur = q`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps using `_ in range(right - left + 1)`. Each iteration updates the loop variables. |
| 30 | Stores or updates a value with `t = cur.next`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `cur.next = pre`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `pre, cur = (cur, t)`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `p.next = pre`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `q.next = cur`. The expression on the right is evaluated before assignment. |
| 35 | Ends this function and gives back `dummy.next`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0092.Reverse%20Linked%20List%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
