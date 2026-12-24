# Sort List — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Sort a linked list.

## Follow the approach

Split the list, sort each half and merge the sorted halves.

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
| 14 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 16 | Defines a type that groups related data and operations. |
| 18 | Defines the function `sortList` and names the values it receives. |
| 19 | Checks `head is None or head.next is None`. The following branch runs only when this test is true. |
| 20 | Ends this function and gives back `head`. |
| 21 | Stores or updates a value with `slow, fast = (head, head.next)`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `fast and fast.next` remains true. |
| 23 | Stores or updates a value with `slow = slow.next`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `fast = fast.next.next`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `l1, l2 = (head, slow.next)`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `slow.next = None`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `l1, l2 = (self.sortList(l1), self.sortList(l2))`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `dummy = ListNode()`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `tail = dummy`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps while `l1 and l2` remains true. |
| 31 | Checks `l1.val <= l2.val`. The following branch runs only when this test is true. |
| 32 | Stores or updates a value with `tail.next = l1`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `l1 = l1.next`. The expression on the right is evaluated before assignment. |
| 34 | Runs the alternative branch when the preceding condition was false. |
| 35 | Stores or updates a value with `tail.next = l2`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `l2 = l2.next`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `tail = tail.next`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `tail.next = l1 or l2`. The expression on the right is evaluated before assignment. |
| 39 | Ends this function and gives back `dummy.next`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0148.Sort%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Use slow and fast pointers to find the middle of the linked list.
2. Split the list at the middle and recursively sort each half.
3. Merge the sorted halves by repeatedly linking the smaller front node to the result.

**Example.** For 4 → 2 → 1 → 3, sorting and merging yields 1 → 2 → 3 → 4.
