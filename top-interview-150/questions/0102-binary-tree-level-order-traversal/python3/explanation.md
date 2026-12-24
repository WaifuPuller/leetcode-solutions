# Binary Tree Level Order Traversal — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Return tree values level by level.

## Follow the approach

Use a queue and process exactly the current level's nodes together.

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
| 23 | Defines a type that groups related data and operations. |
| 24 | Defines the function `levelOrder` and names the values it receives. |
| 25 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 26 | Checks `root is None`. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `ans`. |
| 28 | Stores or updates a value with `q = deque([root])`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps while `q` remains true. |
| 30 | Stores or updates a value with `t = []`. The expression on the right is evaluated before assignment. |
| 31 | Repeats the enclosed steps using `_ in range(len(q))`. Each iteration updates the loop variables. |
| 32 | Stores or updates a value with `node = q.popleft()`. The expression on the right is evaluated before assignment. |
| 33 | Evaluates or continues `t.append(node.val)`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Checks `node.left`. The following branch runs only when this test is true. |
| 35 | Evaluates or continues `q.append(node.left)`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Checks `node.right`. The following branch runs only when this test is true. |
| 37 | Evaluates or continues `q.append(node.right)`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Evaluates or continues `ans.append(t)`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0102.Binary%20Tree%20Level%20Order%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Put the root in a queue if the tree is nonempty.
2. At each level, save the current queue size. Remove exactly that many nodes, collecting their values and adding their children.
3. Append the collected values as one level. Repeat until the queue is empty.

**Example.** For [1,2,3], the first level is [1] and the next is [2,3].
