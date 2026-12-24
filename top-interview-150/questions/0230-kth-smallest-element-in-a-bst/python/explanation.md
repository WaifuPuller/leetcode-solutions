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
| 18 | Defines the function `__init__` and names the values it receives. |
| 19 | Stores or updates a value with `self.cnt = Counter()`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `self.root = root`. The expression on the right is evaluated before assignment. |
| 21 | Evaluates or continues `self.count(root)`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Defines the function `kthSmallest` and names the values it receives. |
| 24 | Stores or updates a value with `node = self.root`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps while `node` remains true. |
| 26 | Checks `self.cnt[node.left] == k - 1`. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `node.val`. |
| 28 | Checks `self.cnt[node.left] < k - 1`. The following branch runs only when this test is true. |
| 29 | Updates a value in place using `k -= self.cnt[node.left] + 1`. |
| 30 | Stores or updates a value with `node = node.right`. The expression on the right is evaluated before assignment. |
| 31 | Runs the alternative branch when the preceding condition was false. |
| 32 | Stores or updates a value with `node = node.left`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `0`. |
| 35 | Defines the function `count` and names the values it receives. |
| 36 | Checks `root is None`. The following branch runs only when this test is true. |
| 37 | Ends this function and gives back `0`. |
| 38 | Stores or updates a value with `n = 1 + self.count(root.left) + self.count(root.right)`. The expression on the right is evaluated before assignment. |
| 39 | Stores or updates a value with `self.cnt[root] = n`. The expression on the right is evaluated before assignment. |
| 40 | Ends this function and gives back `n`. |
| 42 | Defines a type that groups related data and operations. |
| 44 | Defines the function `kthSmallest` and names the values it receives. |
| 45 | Stores or updates a value with `bst = BST(root)`. The expression on the right is evaluated before assignment. |
| 46 | Ends this function and gives back `bst.kthSmallest(k)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0230.Kth%20Smallest%20Element%20in%20a%20BST/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Count the number of nodes in each subtree and store those counts.
2. At a node, compare k with the size of its left subtree plus one.
3. If k matches, return the node. If k is larger, subtract the left size and one before moving right. Otherwise move left.

**Example.** For root 3 with children 1 and 4 and right child of 1 equal to 2, k = 2 returns 2.
