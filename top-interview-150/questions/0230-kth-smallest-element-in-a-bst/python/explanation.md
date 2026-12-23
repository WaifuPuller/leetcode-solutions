# Kth Smallest Element in a BST — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the kth smallest value in a BST.

## Follow the approach

Count nodes during an inorder traversal.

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
| 20 | Defines the function `__init__` and names the values it receives. |
| 21 | Stores or updates a value with `self.cnt = Counter()`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `self.root = root`. The expression on the right is evaluated before assignment. |
| 23 | Evaluates or continues `self.count(root)`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Defines the function `kthSmallest` and names the values it receives. |
| 26 | Stores or updates a value with `node = self.root`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps while `node` remains true. |
| 28 | Checks `self.cnt[node.left] == k - 1`. The following branch runs only when this test is true. |
| 29 | Ends this function and gives back `node.val`. |
| 30 | Checks `self.cnt[node.left] < k - 1`. The following branch runs only when this test is true. |
| 31 | Updates a value in place using `k -= self.cnt[node.left] + 1`. |
| 32 | Stores or updates a value with `node = node.right`. The expression on the right is evaluated before assignment. |
| 33 | Runs the alternative branch when the preceding condition was false. |
| 34 | Stores or updates a value with `node = node.left`. The expression on the right is evaluated before assignment. |
| 35 | Ends this function and gives back `0`. |
| 37 | Defines the function `count` and names the values it receives. |
| 38 | Checks `root is None`. The following branch runs only when this test is true. |
| 39 | Ends this function and gives back `0`. |
| 40 | Stores or updates a value with `n = 1 + self.count(root.left) + self.count(root.right)`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `self.cnt[root] = n`. The expression on the right is evaluated before assignment. |
| 42 | Ends this function and gives back `n`. |
| 44 | Defines a type that groups related data and operations. |
| 46 | Defines the function `kthSmallest` and names the values it receives. |
| 47 | Stores or updates a value with `bst = BST(root)`. The expression on the right is evaluated before assignment. |
| 48 | Ends this function and gives back `bst.kthSmallest(k)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0230.Kth%20Smallest%20Element%20in%20a%20BST/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
