# Product of Array Except Self — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

For each position multiply all other values.

## Follow the approach

Multiply the product to its left by the product to its right.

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
| 8 | Stores or updates a value with `int n = nums.size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `vector<int> ans(n);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps using `(int i = 0, left = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 11 | Stores or updates a value with `ans[i] = left`. The expression on the right is evaluated before assignment. |
| 12 | Updates a value in place using `left *= nums[i]`. |
| 13 | Marks the boundary of a code block. |
| 14 | Repeats the enclosed steps using `(int i = n - 1, right = 1; ~i; --i) `. Each iteration updates the loop variables. |
| 15 | Updates a value in place using `ans[i] *= right`. |
| 16 | Updates a value in place using `right *= nums[i]`. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `ans`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0238.Product%20of%20Array%20Except%20Self/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
