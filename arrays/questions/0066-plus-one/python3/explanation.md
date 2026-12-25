# Plus One — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Add one to a number represented by digits.

## Follow the approach

Propagate a carry from the last digit toward the front.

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
| 18 | Defines the function `plusOne` and names the values it receives. |
| 19 | Stores or updates a value with `n = len(digits)`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps using `i in range(n - 1, -1, -1)`. Each iteration updates the loop variables. |
| 21 | Updates a value in place using `digits[i] += 1`. |
| 22 | Stores or updates a value with `digits[i] %= 10`. The expression on the right is evaluated before assignment. |
| 23 | Checks `digits[i] != 0`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `digits`. |
| 25 | Ends this function and gives back `[1] + digits`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0066.Plus%20One/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Start at the last decimal digit and add one.
2. If the digit becomes 10, write 0 and carry the addition to the next digit on the left.
3. Stop when a digit can hold the addition. If all digits were 9, prepend 1.

**Example.** For [9,9], both digits become zero and the result is [1,0,0].
