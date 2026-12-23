# Trapping Rain Water — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Calculate rainwater trapped between bars.

## Follow the approach

Move the pointer on the lower side while tracking the highest wall seen on each side.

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
| 20 | Defines the function `trap` and names the values it receives. |
| 21 | Stores or updates a value with `n = len(height)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `left = [height[0]] * n`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `right = [height[-1]] * n`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `i in range(1, n)`. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `left[i] = max(left[i - 1], height[i])`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `right[n - i - 1] = max(right[n - i], height[n - i - 1])`. The expression on the right is evaluated before assignment. |
| 27 | Ends this function and gives back `sum((min(l, r) - h for l, r, h in zip(left, right, height)))`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0042.Trapping%20Rain%20Water/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
