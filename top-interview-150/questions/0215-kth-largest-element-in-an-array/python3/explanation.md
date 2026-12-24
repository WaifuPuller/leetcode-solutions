# Kth Largest Element in an Array — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 18 | Defines the function `findKthLargest` and names the values it receives. |
| 19 | Stores or updates a value with `cnt = Counter(nums)`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps using `i in count(max(cnt), -1)`. Each iteration updates the loop variables. |
| 21 | Updates a value in place using `k -= cnt[i]`. |
| 22 | Checks `k <= 0`. The following branch runs only when this test is true. |
| 23 | Ends this function and gives back `i`. |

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
