# Maximum Sum Circular Subarray — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the maximum circular subarray sum.

## Follow the approach

Compare the ordinary maximum with total minus the minimum subarray, handling all-negative input.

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
| 8 | Stores or updates a value with `const int inf = 1 << 30`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int pmi = 0, pmx = -inf`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `int ans = -inf, s = 0, smi = inf`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int x : nums) `. Each iteration updates the loop variables. |
| 12 | Updates a value in place using `s += x`. |
| 13 | Stores or updates a value with `ans = max(ans, s - pmi)`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `smi = min(smi, s - pmx)`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `pmi = min(pmi, s)`. The expression on the right is evaluated before assignment. |
| 16 | Stores or updates a value with `pmx = max(pmx, s)`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `max(ans, s - smi)`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0900-0999/0918.Maximum%20Sum%20Circular%20Subarray/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Track the total sum along with the best ordinary subarray and the smallest ordinary subarray.
2. A wrapping subarray can be formed by removing a minimum-sum middle segment from the total.
3. Compare the ordinary maximum with the wrapping candidate. Handle the all-negative case so an empty subarray is not chosen.

**Example.** For [5,-3,5], removing -3 leaves a wrapping sum of 10.
