# Gas Station — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find a start station that completes the gas circuit.

## Follow the approach

Track total fuel and restart after any negative running balance.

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
| 18 | Defines the function `canCompleteCircuit` and names the values it receives. |
| 19 | Stores or updates a value with `n = len(gas)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `i = j = n - 1`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `cnt = s = 0`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `cnt < n` remains true. |
| 23 | Updates a value in place using `s += gas[j] - cost[j]`. |
| 24 | Updates a value in place using `cnt += 1`. |
| 25 | Stores or updates a value with `j = (j + 1) % n`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `s < 0 and cnt < n` remains true. |
| 27 | Updates a value in place using `i -= 1`. |
| 28 | Updates a value in place using `s += gas[i] - cost[i]`. |
| 29 | Updates a value in place using `cnt += 1`. |
| 30 | Ends this function and gives back `-1 if s < 0 else i`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0134.Gas%20Station/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
