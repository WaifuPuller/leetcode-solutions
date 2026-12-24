# Lowest Common Ancestor of a Binary Tree — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the lowest common ancestor of two tree nodes.

## Follow the approach

Return a match from each subtree and identify where the matches meet.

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
| 22 | A comment for the reader. The program does not execute it. |
| 25 | Defines a type that groups related data and operations. |
| 26 | Defines the function `lowestCommonAncestor` and names the values it receives. |
| 27 | Evaluates or continues `self, root: "TreeNode", p: "TreeNode", q: "TreeNode"`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `) -> "TreeNode":`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Checks `root in (None, p, q)`. The following branch runs only when this test is true. |
| 30 | Ends this function and gives back `root`. |
| 31 | Stores or updates a value with `left = self.lowestCommonAncestor(root.left, p, q)`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `right = self.lowestCommonAncestor(root.right, p, q)`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `root if left and right else (left or right)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0236.Lowest%20Common%20Ancestor%20of%20a%20Binary%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Return immediately when the current node is empty or equals either target.
2. Search both child subtrees. A returned node means that subtree contains a target or its common ancestor.
3. If both sides return a node, the current node is the answer. Otherwise return the nonempty side.

**Example.** In a tree with root 3 and children 5 and 1, the ancestor of 5 and 1 is 3.
