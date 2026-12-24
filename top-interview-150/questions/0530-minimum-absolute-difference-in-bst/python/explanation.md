# Minimum Absolute Difference in BST — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the minimum difference between BST values.

## Follow the approach

Visit nodes in sorted order and compare adjacent values.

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
| 18 | Defines the function `getMinimumDifference` and names the values it receives. |
| 19 | Stores or updates a value with `pre = -inf`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `ans = inf`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `stk = [(root, 0)]`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `stk` remains true. |
| 23 | Stores or updates a value with `node, state = stk.pop()`. The expression on the right is evaluated before assignment. |
| 24 | Checks `node is None`. The following branch runs only when this test is true. |
| 25 | Skips to the next loop iteration. |
| 26 | Checks `state == 0`. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `stk.append((node, 1))`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `stk.append((node.left, 0))`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Skips to the next loop iteration. |
| 30 | Stores or updates a value with `ans = min(ans, node.val - pre)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `pre = node.val`. The expression on the right is evaluated before assignment. |
| 32 | Evaluates or continues `stk.append((node.right, 0))`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0530.Minimum%20Absolute%20Difference%20in%20BST/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Visit a binary search tree in sorted order using an explicit stack.
2. Keep the previous value and compare it with the current value. In sorted order, the smallest gap occurs between neighbors.
3. Update the minimum gap and continue to the right subtree.

**Example.** For sorted values [1,4,6], the gaps are 3 and 2, so return 2.
