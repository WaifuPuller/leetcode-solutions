# Copy List with Random Pointer — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Copy a linked list with random pointers.

## Follow the approach

Map each original node to its copy, then connect both pointer types.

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
| 18 | Evaluates or continues `"""`. Read it together with the surrounding lines to see how the result is used. |
| 19 | A comment for the reader. The program does not execute it. |
| 20 | Defines a type that groups related data and operations. |
| 21 | Defines the function `__init__` and names the values it receives. |
| 22 | Stores or updates a value with `self.val = int(x)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `self.next = next`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `self.random = random`. The expression on the right is evaluated before assignment. |
| 25 | Evaluates or continues `"""`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Defines a type that groups related data and operations. |
| 29 | Defines the function `copyRandomList` and names the values it receives. |
| 30 | Checks `head is None`. The following branch runs only when this test is true. |
| 31 | Ends this function and gives back `None`. |
| 32 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 33 | Repeats the enclosed steps while `cur` remains true. |
| 34 | Stores or updates a value with `node = Node(cur.val, cur.next)`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `cur.next = node`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `cur = node.next`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 38 | Repeats the enclosed steps while `cur` remains true. |
| 39 | Stores or updates a value with `cur.next.random = cur.random.next if cur.random else None`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `cur = cur.next.next`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 42 | Stores or updates a value with `ans = head.next`. The expression on the right is evaluated before assignment. |
| 43 | Repeats the enclosed steps while `cur.next` remains true. |
| 44 | Stores or updates a value with `node = cur.next`. The expression on the right is evaluated before assignment. |
| 45 | Stores or updates a value with `cur.next = node.next`. The expression on the right is evaluated before assignment. |
| 46 | Stores or updates a value with `cur = node`. The expression on the right is evaluated before assignment. |
| 47 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0138.Copy%20List%20with%20Random%20Pointer/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
