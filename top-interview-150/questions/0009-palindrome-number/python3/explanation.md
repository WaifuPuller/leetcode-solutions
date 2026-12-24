# Palindrome Number — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Check whether an integer reads the same backward.

## Follow the approach

Reverse half its digits and compare the two halves.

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
| 18 | Defines the function `isPalindrome` and names the values it receives. |
| 19 | Checks `x < 0 or (x and x % 10 == 0)`. The following branch runs only when this test is true. |
| 20 | Ends this function and gives back `False`. |
| 21 | Stores or updates a value with `y = 0`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `y < x` remains true. |
| 23 | Stores or updates a value with `y = y * 10 + x % 10`. The expression on the right is evaluated before assignment. |
| 24 | Updates a value in place using `x //= 10`. |
| 25 | Ends this function and gives back `x in (y, y // 10)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0009.Palindrome%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Reject negative numbers and nonzero numbers ending in zero.
2. Reverse only the lower half of the decimal digits, moving digits from the original number into the reversed half.
3. Compare the halves. For an odd digit count, discard the middle digit from the reversed half first.

**Example.** For 121, the halves become 1 and 12. Removing the middle digit gives 1 and 1.
