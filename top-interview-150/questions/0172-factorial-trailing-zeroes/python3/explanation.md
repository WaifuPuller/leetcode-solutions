# Factorial Trailing Zeroes — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Count trailing zeroes in a factorial.

## Follow the approach

Count factors of five contributed by multiples of powers of five.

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
| 18 | Defines the function `trailingZeroes` and names the values it receives. |
| 19 | Stores or updates a value with `ans = 0`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `n` remains true. |
| 21 | Updates a value in place using `n //= 5`. |
| 22 | Updates a value in place using `ans += n`. |
| 23 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0172.Factorial%20Trailing%20Zeroes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. A trailing zero comes from a factor of 10, which needs a factor of 2 and a factor of 5.
2. Factorials contain more factors of 2, so count factors of 5 by dividing n by 5 repeatedly.
3. Add each quotient. Multiples of 25 contribute an extra factor of 5, and so on.

**Example.** For 25!, the counts are 5 plus 1, giving 6 trailing zeros.
