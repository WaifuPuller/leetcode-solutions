# Roman to Integer — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Convert a Roman numeral to an integer.

## Follow the approach

Subtract a symbol when the next symbol is larger, otherwise add it.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 3 | Makes names from a library or namespace available to the solution. |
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
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `romanToInt` and names the values it receives. |
| 19 | Stores or updates a value with `values = {'I': 1, 'V': 5, 'X': 10, 'L': 50, 'C': 100, 'D': 500, 'M': 1000}`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `total = 0`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `i in range(len(s))`. Each iteration updates the loop variables. |
| 22 | Stores or updates a value with `value = values[s[i]]`. The expression on the right is evaluated before assignment. |
| 23 | Checks `i + 1 < len(s) and value < values[s[i + 1]]`. The following branch runs only when this test is true. |
| 24 | Updates a value in place using `total -= value`. |
| 25 | Runs the alternative branch when the preceding condition was false. |
| 26 | Updates a value in place using `total += value`. |
| 27 | Ends this function and gives back `total`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0013.Roman%20to%20Integer/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
