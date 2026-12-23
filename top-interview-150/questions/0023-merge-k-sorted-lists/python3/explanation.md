# Merge k Sorted Lists — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Merge k sorted linked lists.

## Follow the approach

Use a heap to repeatedly select the smallest available head.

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
| 23 | Defines the function `mergeKLists` and names the values it receives. |
| 24 | Evaluates or continues `setattr(ListNode, "__lt__", lambda a, b: a.val < b.val)`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Stores or updates a value with `pq = [head for head in lists if head]`. The expression on the right is evaluated before assignment. |
| 26 | Evaluates or continues `heapify(pq)`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Stores or updates a value with `dummy = cur = ListNode()`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps while `pq` remains true. |
| 29 | Stores or updates a value with `node = heappop(pq)`. The expression on the right is evaluated before assignment. |
| 30 | Checks `node.next`. The following branch runs only when this test is true. |
| 31 | Evaluates or continues `heappush(pq, node.next)`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Stores or updates a value with `cur.next = node`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 34 | Ends this function and gives back `dummy.next`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0023.Merge%20k%20Sorted%20Lists/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
