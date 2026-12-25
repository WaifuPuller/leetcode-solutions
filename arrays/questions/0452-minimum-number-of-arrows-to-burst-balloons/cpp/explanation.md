# Minimum Number of Arrows to Burst Balloons — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the fewest arrows that hit every balloon interval.

## Follow the approach

Sort by right endpoint and shoot at the earliest remaining end.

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
| 8 | Evaluates or continues `sort(points.begin(), points.end(), [](vector<int>& a, vector<int>& b) {`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Ends this function and gives back `a[1] < b[1]`. |
| 10 | Evaluates or continues `});`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `long long last = -(1LL << 60)`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(auto& p : points) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `int a = p[0], b = p[1]`. The expression on the right is evaluated before assignment. |
| 15 | Checks `(a > last) `. The following branch runs only when this test is true. |
| 16 | Updates a value in place using `++ans`. |
| 17 | Stores or updates a value with `last = b`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Ends this function and gives back `ans`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0452.Minimum%20Number%20of%20Arrows%20to%20Burst%20Balloons/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
