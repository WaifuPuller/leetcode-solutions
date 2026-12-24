# Factorial Trailing Zeroes — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count trailing zeroes in a factorial.

## Follow the approach

Count factors of five contributed by multiples of powers of five.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(n) ` remains true. |
| 10 | Updates a value in place using `n /= 5`. |
| 11 | Updates a value in place using `ans += n`. |
| 12 | Marks the boundary of a code block. |
| 13 | Ends this function and gives back `ans`. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |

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
