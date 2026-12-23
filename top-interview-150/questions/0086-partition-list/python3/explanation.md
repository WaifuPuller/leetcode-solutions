# Partition List — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Partition a list around x while retaining order.

## Follow the approach

Build separate smaller and larger chains, then join them.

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
| 23 | Defines the function `partition` and names the values it receives. |
| 24 | Stores or updates a value with `l = ListNode()`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `r = ListNode()`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `tl, tr = l, r`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps while `head` remains true. |
| 28 | Checks `head.val < x`. The following branch runs only when this test is true. |
| 29 | Stores or updates a value with `tl.next = head`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `tl = tl.next`. The expression on the right is evaluated before assignment. |
| 31 | Runs the alternative branch when the preceding condition was false. |
| 32 | Stores or updates a value with `tr.next = head`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `tr = tr.next`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `head = head.next`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `tr.next = None`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `tl.next = r.next`. The expression on the right is evaluated before assignment. |
| 37 | Ends this function and gives back `l.next`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0086.Partition%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
