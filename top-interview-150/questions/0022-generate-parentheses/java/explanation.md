# Generate Parentheses — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Generate balanced parentheses.

## Follow the approach

Add an opening parenthesis while available and close only when an opening is unmatched.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private List<String> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 6 | Evaluates or continues `private int n;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Stores or updates a value with `this.n = n`. The expression on the right is evaluated before assignment. |
| 10 | Evaluates or continues `dfs(0, 0, "");`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Ends this function and gives back `ans`. |
| 12 | Marks the boundary of a code block. |
| 14 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 15 | Checks `(l > n \\|\\| r > n \\|\\| l < r) `. The following branch runs only when this test is true. |
| 16 | Ends this function and gives back `no value`. |
| 17 | Marks the boundary of a code block. |
| 18 | Checks `(l == n && r == n) `. The following branch runs only when this test is true. |
| 19 | Evaluates or continues `ans.add(t);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Ends this function and gives back `no value`. |
| 21 | Marks the boundary of a code block. |
| 22 | Evaluates or continues `dfs(l + 1, r, t + "(");`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Evaluates or continues `dfs(l, r + 1, t + ")");`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0022.Generate%20Parentheses/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track how many opening and closing parentheses have been added.
2. Add an opening parenthesis only if fewer than n have been used. Add a closing one only if it will not outnumber openings.
3. Save the string when both counts reach n. Discard invalid branches.

**Example.** For n = 2, the strings are (()) and ()().
