# Kth Largest Element in an Array — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the kth largest value.

## Follow the approach

Partition values around a pivot until the pivot reaches the desired rank.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Map<Integer, Integer> cnt = new HashMap<>(nums.length)`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int m = Integer.MIN_VALUE`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int x : nums) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `m = Math.max(m, x)`. The expression on the right is evaluated before assignment. |
| 10 | Evaluates or continues `cnt.merge(x, 1, Integer::sum);`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Marks the boundary of a code block. |
| 12 | Repeats the enclosed steps using `(int i = m;; --i) `. Each iteration updates the loop variables. |
| 13 | Updates a value in place using `k -= cnt.getOrDefault(i, 0)`. |
| 14 | Checks `(k <= 0) `. The following branch runs only when this test is true. |
| 15 | Ends this function and gives back `i`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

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
