# Reverse Nodes in k-Group — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Reverse nodes in groups of k.

## Follow the approach

Check that k nodes remain, reverse that group and reconnect its ends.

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
| 23 | Defines the function `reverseKGroup` and names the values it receives. |
| 24 | Defines the function `reverse` and names the values it receives. |
| 25 | Stores or updates a value with `dummy = ListNode()`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps while `cur` remains true. |
| 28 | Stores or updates a value with `nxt = cur.next`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `cur.next = dummy.next`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `dummy.next = cur`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `cur = nxt`. The expression on the right is evaluated before assignment. |
| 32 | Ends this function and gives back `dummy.next`. |
| 34 | Stores or updates a value with `dummy = pre = ListNode(next=head)`. The expression on the right is evaluated before assignment. |
| 35 | Repeats the enclosed steps while `pre` remains true. |
| 36 | Stores or updates a value with `cur = pre`. The expression on the right is evaluated before assignment. |
| 37 | Repeats the enclosed steps using `_ in range(k)`. Each iteration updates the loop variables. |
| 38 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 39 | Checks `cur is None`. The following branch runs only when this test is true. |
| 40 | Ends this function and gives back `dummy.next`. |
| 41 | Stores or updates a value with `node = pre.next`. The expression on the right is evaluated before assignment. |
| 42 | Stores or updates a value with `nxt = cur.next`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `cur.next = None`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `pre.next = reverse(node)`. The expression on the right is evaluated before assignment. |
| 45 | Stores or updates a value with `node.next = nxt`. The expression on the right is evaluated before assignment. |
| 46 | Stores or updates a value with `pre = node`. The expression on the right is evaluated before assignment. |
| 47 | Ends this function and gives back `dummy.next`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0025.Reverse%20Nodes%20in%20k-Group/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
