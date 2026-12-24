# Generate Parentheses — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Generate balanced parentheses.

## Follow the approach

Add an opening parenthesis while available and close only when an opening is unmatched.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Evaluates or continues `vector<string> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `auto dfs = [&](this auto&& dfs, int l, int r, string t) -> void {`. The expression on the right is evaluated before assignment. |
| 10 | Checks `(l > n \\|\\| r > n \\|\\| l < r) `. The following branch runs only when this test is true. |
| 11 | Ends this function and gives back `no value`. |
| 12 | Marks the boundary of a code block. |
| 13 | Checks `(l == n && r == n) `. The following branch runs only when this test is true. |
| 14 | Evaluates or continues `ans.push_back(t);`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Ends this function and gives back `no value`. |
| 16 | Marks the boundary of a code block. |
| 17 | Evaluates or continues `dfs(l + 1, r, t + "(");`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Evaluates or continues `dfs(l, r + 1, t + ")");`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Marks the boundary of a code block. |
| 20 | Evaluates or continues `dfs(0, 0, "");`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Ends this function and gives back `ans`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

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
