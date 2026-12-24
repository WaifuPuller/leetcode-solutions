# Pow(x, n) — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Compute x raised to an integer power.

## Follow the approach

Square the base repeatedly and multiply selected powers.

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
| 14 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 16 | Makes names from a library or namespace available to the solution. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `myPow` and names the values it receives. |
| 22 | Defines the function `qpow` and names the values it receives. |
| 23 | Stores or updates a value with `ans = 1`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `n` remains true. |
| 25 | Checks `n & 1`. The following branch runs only when this test is true. |
| 26 | Updates a value in place using `ans *= a`. |
| 27 | Updates a value in place using `a *= a`. |
| 28 | Evaluates or continues `n >>= 1`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Ends this function and gives back `ans`. |
| 30 | Ends this function and gives back `qpow(x, n) if n >= 0 else truediv(1, qpow(x, -n))`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0050.Pow(x%2C%20n)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. For a negative exponent, use the reciprocal of the positive power.
2. Repeatedly square the base and halve the exponent. When the current exponent is odd, multiply the result by the current base.
3. Stop when the exponent becomes zero. This uses the binary digits of the exponent.

**Example.** For 2 to the fifth power, multiply 2 and 16 to get 32.
