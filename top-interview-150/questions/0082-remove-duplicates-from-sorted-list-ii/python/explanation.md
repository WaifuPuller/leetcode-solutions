# Remove Duplicates from Sorted List II — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Remove all values that repeat in a sorted list.

## Follow the approach

Skip entire runs with equal values, keeping only singletons.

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
| 20 | Defines the function `deleteDuplicates` and names the values it receives. |
| 21 | Stores or updates a value with `dummy = pre = ListNode(next=head)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps while `cur` remains true. |
| 24 | Repeats the enclosed steps while `cur.next and cur.next.val == cur.val` remains true. |
| 25 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 26 | Checks `pre.next == cur`. The following branch runs only when this test is true. |
| 27 | Stores or updates a value with `pre = cur`. The expression on the right is evaluated before assignment. |
| 28 | Runs the alternative branch when the preceding condition was false. |
| 29 | Stores or updates a value with `pre.next = cur.next`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 31 | Ends this function and gives back `dummy.next`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0082.Remove%20Duplicates%20from%20Sorted%20List%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
