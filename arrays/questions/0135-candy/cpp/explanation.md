# Candy — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Give children candies under neighboring rating rules.

## Follow the approach

Scan left to right and right to left to satisfy both directions.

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
| 8 | Stores or updates a value with `int n = ratings.size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `vector<int> left(n, 1);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `vector<int> right(n, 1);`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Repeats the enclosed steps using `(int i = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 12 | Checks `(ratings[i] > ratings[i - 1]) `. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `left[i] = left[i - 1] + 1`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Repeats the enclosed steps using `(int i = n - 2; ~i; --i) `. Each iteration updates the loop variables. |
| 17 | Checks `(ratings[i] > ratings[i + 1]) `. The following branch runs only when this test is true. |
| 18 | Stores or updates a value with `right[i] = right[i + 1] + 1`. The expression on the right is evaluated before assignment. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 23 | Updates a value in place using `ans += max(left[i], right[i])`. |
| 24 | Marks the boundary of a code block. |
| 25 | Ends this function and gives back `ans`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0135.Candy/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
