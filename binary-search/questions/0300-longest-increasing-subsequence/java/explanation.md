# Longest Increasing Subsequence — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the length of the longest increasing subsequence.

## Follow the approach

Maintain the smallest possible ending value for each subsequence length.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int[] s = nums.clone()`. The expression on the right is evaluated before assignment. |
| 7 | Evaluates or continues `Arrays.sort(s);`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Stores or updates a value with `int m = 0`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int n = s.length`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 11 | Checks `(i == 0 \\|\\| s[i] != s[i - 1]) `. The following branch runs only when this test is true. |
| 12 | Updates a value in place using `s[m++] = s[i]`. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `BinaryIndexedTree tree = new BinaryIndexedTree(m)`. The expression on the right is evaluated before assignment. |
| 16 | Repeats the enclosed steps using `(int x : nums) `. Each iteration updates the loop variables. |
| 17 | Stores or updates a value with `x = search(s, x, m)`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `int t = tree.query(x - 1) + 1`. The expression on the right is evaluated before assignment. |
| 19 | Evaluates or continues `tree.update(x, t);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `tree.query(m)`. |
| 22 | Marks the boundary of a code block. |
| 24 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 25 | Stores or updates a value with `int l = 0`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 27 | Stores or updates a value with `int mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 28 | Checks `(nums[mid] >= x) `. The following branch runs only when this test is true. |
| 29 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 30 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |
| 34 | Ends this function and gives back `l + 1`. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |
| 38 | Defines a type that groups related data and operations. |
| 39 | Evaluates or continues `private int n;`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Evaluates or continues `private int[] c;`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 43 | Stores or updates a value with `this.n = n`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `c = new int[n + 1]`. The expression on the right is evaluated before assignment. |
| 45 | Marks the boundary of a code block. |
| 47 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 48 | Repeats the enclosed steps while `(x <= n) ` remains true. |
| 49 | Stores or updates a value with `c[x] = Math.max(c[x], v)`. The expression on the right is evaluated before assignment. |
| 50 | Updates a value in place using `x += x & -x`. |
| 51 | Marks the boundary of a code block. |
| 52 | Marks the boundary of a code block. |
| 54 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 55 | Stores or updates a value with `int mx = 0`. The expression on the right is evaluated before assignment. |
| 56 | Repeats the enclosed steps while `(x > 0) ` remains true. |
| 57 | Stores or updates a value with `mx = Math.max(mx, c[x])`. The expression on the right is evaluated before assignment. |
| 58 | Updates a value in place using `x -= x & -x`. |
| 59 | Marks the boundary of a code block. |
| 60 | Ends this function and gives back `mx`. |
| 61 | Marks the boundary of a code block. |
| 62 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0300.Longest%20Increasing%20Subsequence/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the distinct values to give each one a rank starting at 1.
2. For each original number, query the maximum subsequence length among smaller ranks, then add 1.
3. Store that length at the number's rank in a binary indexed tree. The tree keeps prefix maxima and supports fast updates.

**Example.** For [3, 1, 2], the best length ending at 2 is 2. Equal values do not extend a strictly increasing subsequence.
