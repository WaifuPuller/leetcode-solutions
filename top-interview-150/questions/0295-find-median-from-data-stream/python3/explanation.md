# Find Median from Data Stream — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Maintain the median of a stream.

## Follow the approach

Balance a max-heap of lower values with a min-heap of upper values.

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
| 19 | Defines the function `__init__` and names the values it receives. |
| 20 | Stores or updates a value with `self.minq = []`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `self.maxq = []`. The expression on the right is evaluated before assignment. |
| 23 | Defines the function `addNum` and names the values it receives. |
| 24 | Evaluates or continues `heappush(self.minq, -heappushpop(self.maxq, -num))`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Checks `len(self.minq) - len(self.maxq) > 1`. The following branch runs only when this test is true. |
| 26 | Evaluates or continues `heappush(self.maxq, -heappop(self.minq))`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Defines the function `findMedian` and names the values it receives. |
| 29 | Checks `len(self.minq) == len(self.maxq)`. The following branch runs only when this test is true. |
| 30 | Ends this function and gives back `(self.minq[0] - self.maxq[0]) / 2`. |
| 31 | Ends this function and gives back `self.minq[0]`. |
| 34 | A comment for the reader. The program does not execute it. |
| 35 | A comment for the reader. The program does not execute it. |
| 36 | A comment for the reader. The program does not execute it. |
| 37 | A comment for the reader. The program does not execute it. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0295.Find%20Median%20from%20Data%20Stream/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Keep a lower half and an upper half in two heaps. The lower heap is represented with negated values in Python.
2. Insert each number into the appropriate half and rebalance so their sizes differ by at most one.
3. If sizes match, average the two boundary values. Otherwise use the boundary of the larger half.

**Example.** After adding 1, 2 and 3, the median is 2. After adding 4, it is 2.5.
