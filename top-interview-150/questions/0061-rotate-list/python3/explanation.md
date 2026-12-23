# Rotate List — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Rotate a linked list to the right.

## Follow the approach

Connect the tail to the head, then break the circle at the new tail.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 3 | Makes names from a library or namespace available to the solution. |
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
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | A comment for the reader. The program does not execute it. |
| 18 | A comment for the reader. The program does not execute it. |
| 19 | A comment for the reader. The program does not execute it. |
| 20 | A comment for the reader. The program does not execute it. |
| 21 | A comment for the reader. The program does not execute it. |
| 22 | Defines a type that groups related data and operations. |
| 23 | Defines the function `rotateRight` and names the values it receives. |
| 24 | Checks `head is None or head.next is None`. The following branch runs only when this test is true. |
| 25 | Ends this function and gives back `head`. |
| 26 | Stores or updates a value with `cur, n = head, 0`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps while `cur` remains true. |
| 28 | Updates a value in place using `n += 1`. |
| 29 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `k %= n`. The expression on the right is evaluated before assignment. |
| 31 | Checks `k == 0`. The following branch runs only when this test is true. |
| 32 | Ends this function and gives back `head`. |
| 33 | Stores or updates a value with `fast = slow = head`. The expression on the right is evaluated before assignment. |
| 34 | Repeats the enclosed steps using `_ in range(k)`. Each iteration updates the loop variables. |
| 35 | Stores or updates a value with `fast = fast.next`. The expression on the right is evaluated before assignment. |
| 36 | Repeats the enclosed steps while `fast.next` remains true. |
| 37 | Stores or updates a value with `fast, slow = fast.next, slow.next`. The expression on the right is evaluated before assignment. |
| 39 | Stores or updates a value with `ans = slow.next`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `slow.next = None`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `fast.next = head`. The expression on the right is evaluated before assignment. |
| 42 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0061.Rotate%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
