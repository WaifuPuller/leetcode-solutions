# Average of Levels in Binary Tree — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Average values at each tree level.

## Follow the approach

Sum the nodes of each breadth-first level and divide by its size.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `* Definition for a binary tree node.`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* public class TreeNode {`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `*     int val;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `*     TreeNode left;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*     TreeNode right;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `*     TreeNode() {}`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `*     TreeNode(int val) { this.val = val; }`. The expression on the right is evaluated before assignment. |
| 12 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 13 | Stores or updates a value with `*         this.val = val`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `*         this.left = left`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `*         this.right = right`. The expression on the right is evaluated before assignment. |
| 16 | Evaluates or continues `*     }`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Evaluates or continues `* }`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Defines a type that groups related data and operations. |
| 20 | Stores or updates a value with `private List<Long> s = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `private List<Integer> cnt = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 23 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 24 | Evaluates or continues `dfs(root, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Stores or updates a value with `List<Double> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps using `(int i = 0; i < s.size(); ++i) `. Each iteration updates the loop variables. |
| 27 | Evaluates or continues `ans.add(s.get(i) * 1.0 / cnt.get(i));`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Ends this function and gives back `ans`. |
| 30 | Marks the boundary of a code block. |
| 32 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 33 | Checks `(root == null) `. The following branch runs only when this test is true. |
| 34 | Ends this function and gives back `no value`. |
| 35 | Marks the boundary of a code block. |
| 36 | Checks `(s.size() == i) `. The following branch runs only when this test is true. |
| 37 | Evaluates or continues `s.add((long) root.val);`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Evaluates or continues `cnt.add(1);`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Evaluates or continues `s.set(i, s.get(i) + root.val);`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Evaluates or continues `cnt.set(i, cnt.get(i) + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Marks the boundary of a code block. |
| 43 | Evaluates or continues `dfs(root.left, i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 44 | Evaluates or continues `dfs(root.right, i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0637.Average%20of%20Levels%20in%20Binary%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track a sum and a node count for each depth.
2. Visit each node and add its value to the sum for its depth, increasing the count by one.
3. Divide each depth's sum by its count to produce the averages.

**Example.** For levels [3], [9,20], [15,7], the averages are 3, 14.5 and 11.
