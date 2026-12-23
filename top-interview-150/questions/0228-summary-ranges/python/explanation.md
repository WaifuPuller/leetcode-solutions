# Summary Ranges — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Summarize consecutive runs of sorted numbers.

## Follow the approach

Extend each run until the next value is no longer consecutive.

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
| 19 | Defines the function `summaryRanges` and names the values it receives. |
| 20 | Stores or updates a value with `result = []`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `i = 0`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `i < len(nums)` remains true. |
| 23 | Stores or updates a value with `j = i`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `j + 1 < len(nums) and nums[j + 1] == nums[j] + 1` remains true. |
| 25 | Updates a value in place using `j += 1`. |
| 26 | Evaluates or continues `result.append(str(nums[i]) if i == j else '%s->%s' % (nums[i], nums[j]))`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Stores or updates a value with `i = j + 1`. The expression on the right is evaluated before assignment. |
| 28 | Ends this function and gives back `result`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0228.Summary%20Ranges/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
