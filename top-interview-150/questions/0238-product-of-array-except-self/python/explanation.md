# Product of Array Except Self — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

For each position multiply all other values.

## Follow the approach

Multiply the product to its left by the product to its right.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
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
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `productExceptSelf` and names the values it receives. |
| 21 | Stores or updates a value with `n = len(nums)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `ans = [0] * n`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `left = right = 1`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `i, x in enumerate(nums)`. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `ans[i] = left`. The expression on the right is evaluated before assignment. |
| 26 | Updates a value in place using `left *= x`. |
| 27 | Repeats the enclosed steps using `i in range(n - 1, -1, -1)`. Each iteration updates the loop variables. |
| 28 | Updates a value in place using `ans[i] *= right`. |
| 29 | Updates a value in place using `right *= nums[i]`. |
| 30 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0238.Product%20of%20Array%20Except%20Self/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
