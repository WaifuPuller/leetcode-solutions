# Add Two Numbers — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Add numbers stored as reversed linked lists.

## Follow the approach

Walk both lists, carrying any sum of ten or more into the next digit.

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
| 23 | Defines the function `addTwoNumbers` and names the values it receives. |
| 24 | Evaluates or continues `self, l1: Optional[ListNode], l2: Optional[ListNode]`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Evaluates or continues `) -> Optional[ListNode]:`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Stores or updates a value with `dummy = ListNode()`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `carry, curr = 0, dummy`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps while `l1 or l2 or carry` remains true. |
| 29 | Stores or updates a value with `s = (l1.val if l1 else 0) + (l2.val if l2 else 0) + carry`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `carry, val = divmod(s, 10)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `curr.next = ListNode(val)`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `curr = curr.next`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `l1 = l1.next if l1 else None`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `l2 = l2.next if l2 else None`. The expression on the right is evaluated before assignment. |
| 35 | Ends this function and gives back `dummy.next`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0002.Add%20Two%20Numbers/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
