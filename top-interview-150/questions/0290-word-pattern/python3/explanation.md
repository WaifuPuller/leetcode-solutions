# Word Pattern — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Check whether words follow a character pattern.

## Follow the approach

Map characters to words and enforce the reverse mapping too.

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
| 18 | Defines the function `wordPattern` and names the values it receives. |
| 19 | Stores or updates a value with `ws = s.split()`. The expression on the right is evaluated before assignment. |
| 20 | Checks `len(pattern) != len(ws)`. The following branch runs only when this test is true. |
| 21 | Ends this function and gives back `False`. |
| 22 | Stores or updates a value with `d1 = {}`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `d2 = {}`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `a, b in zip(pattern, ws)`. Each iteration updates the loop variables. |
| 25 | Checks `(a in d1 and d1[a] != b) or (b in d2 and d2[b] != a)`. The following branch runs only when this test is true. |
| 26 | Ends this function and gives back `False`. |
| 27 | Stores or updates a value with `d1[a] = b`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `d2[b] = a`. The expression on the right is evaluated before assignment. |
| 29 | Ends this function and gives back `True`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0290.Word%20Pattern/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
