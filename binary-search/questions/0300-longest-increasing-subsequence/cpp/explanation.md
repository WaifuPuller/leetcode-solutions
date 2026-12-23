# Longest Increasing Subsequence — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the length of the longest increasing subsequence.

## Follow the approach

Maintain the smallest possible ending value for each subsequence length.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `BinaryIndexedTree(int _n)`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Evaluates or continues `, c(_n + 1) {}`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Repeats the enclosed steps while `(x <= n) ` remains true. |
| 13 | Stores or updates a value with `c[x] = max(c[x], v)`. The expression on the right is evaluated before assignment. |
| 14 | Updates a value in place using `x += x & -x`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 18 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 19 | Stores or updates a value with `int mx = 0`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `(x) ` remains true. |
| 21 | Stores or updates a value with `mx = max(mx, c[x])`. The expression on the right is evaluated before assignment. |
| 22 | Updates a value in place using `x -= x & -x`. |
| 23 | Marks the boundary of a code block. |
| 24 | Ends this function and gives back `mx`. |
| 25 | Marks the boundary of a code block. |
| 27 | Sets the visibility of the members that follow. |
| 28 | Evaluates or continues `int n;`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Evaluates or continues `vector<int> c;`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Marks the boundary of a code block. |
| 32 | Defines a type that groups related data and operations. |
| 33 | Sets the visibility of the members that follow. |
| 34 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 35 | Stores or updates a value with `vector<int> s = nums`. The expression on the right is evaluated before assignment. |
| 36 | Evaluates or continues `sort(s.begin(), s.end());`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Evaluates or continues `s.erase(unique(s.begin(), s.end()), s.end());`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Evaluates or continues `BinaryIndexedTree tree(s.size());`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Repeats the enclosed steps using `(int x : nums) `. Each iteration updates the loop variables. |
| 40 | Stores or updates a value with `x = lower_bound(s.begin(), s.end(), x) - s.begin() + 1`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `int t = tree.query(x - 1) + 1`. The expression on the right is evaluated before assignment. |
| 42 | Evaluates or continues `tree.update(x, t);`. Read it together with the surrounding lines to see how the result is used. |
| 43 | Marks the boundary of a code block. |
| 44 | Ends this function and gives back `tree.query(s.size())`. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0300.Longest%20Increasing%20Subsequence/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the distinct values to give each one a rank starting at 1.
2. For each original number, query the maximum subsequence length among smaller ranks, then add 1.
3. Store that length at the number's rank in a binary indexed tree. The tree keeps prefix maxima and supports fast updates.

**Example.** For [3, 1, 2], the best length ending at 2 is 2. Equal values do not extend a strictly increasing subsequence.
