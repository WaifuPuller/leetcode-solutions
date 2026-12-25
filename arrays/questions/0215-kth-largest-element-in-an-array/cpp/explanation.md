# Kth Largest Element in an Array — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the kth largest value.

## Follow the approach

Partition values around a pivot until the pivot reaches the desired rank.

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
| 8 | Evaluates or continues `unordered_map<int, int> cnt;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `int m = INT_MIN`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int x : nums) `. Each iteration updates the loop variables. |
| 11 | Updates a value in place using `++cnt[x]`. |
| 12 | Stores or updates a value with `m = max(m, x)`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Repeats the enclosed steps using `(int i = m;; --i) `. Each iteration updates the loop variables. |
| 15 | Updates a value in place using `k -= cnt[i]`. |
| 16 | Checks `(k <= 0) `. The following branch runs only when this test is true. |
| 17 | Ends this function and gives back `i`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0215.Kth%20Largest%20Element%20in%20an%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Count how often each number occurs.
2. Walk downward from the largest value, subtracting each value's count from k.
3. When k reaches zero or less, the current value is the kth largest, counting duplicates.

**Example.** For [3,2,1,5,6,4] and k = 2, 6 is first and 5 is second.
