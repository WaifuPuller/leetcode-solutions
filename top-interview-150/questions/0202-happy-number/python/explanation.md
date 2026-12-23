# Happy Number — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Determine whether repeated digit-square sums reach one.

## Follow the approach

Track visited numbers or use two pointers to detect a cycle.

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
| 20 | Defines the function `isHappy` and names the values it receives. |
| 22 | Defines the function `next` and names the values it receives. |
| 23 | Stores or updates a value with `y = 0`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `x` remains true. |
| 25 | Stores or updates a value with `x, v = divmod(x, 10)`. The expression on the right is evaluated before assignment. |
| 26 | Updates a value in place using `y += v * v`. |
| 27 | Ends this function and gives back `y`. |
| 28 | Stores or updates a value with `slow, fast = (n, next(n))`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps while `slow != fast` remains true. |
| 30 | Stores or updates a value with `slow, fast = (next(slow), next(next(fast)))`. The expression on the right is evaluated before assignment. |
| 31 | Ends this function and gives back `slow == 1`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0202.Happy%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
