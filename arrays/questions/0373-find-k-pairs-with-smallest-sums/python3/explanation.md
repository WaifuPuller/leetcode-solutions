# Find K Pairs with Smallest Sums — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the k pairs with the smallest sums.

## Follow the approach

Use a min-heap to explore pairs in increasing sum order.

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
| 18 | Defines the function `kSmallestPairs` and names the values it receives. |
| 19 | Evaluates or continues `self, nums1: list[int], nums2: list[int], k: int`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `) -> list[list[int]]:`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Stores or updates a value with `q = [[u + nums2[0], i, 0] for i, u in enumerate(nums1[:k])]`. The expression on the right is evaluated before assignment. |
| 22 | Evaluates or continues `heapify(q)`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `q and k > 0` remains true. |
| 25 | Stores or updates a value with `_, i, j = heappop(q)`. The expression on the right is evaluated before assignment. |
| 26 | Evaluates or continues `ans.append([nums1[i], nums2[j]])`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Updates a value in place using `k -= 1`. |
| 28 | Checks `j + 1 < len(nums2)`. The following branch runs only when this test is true. |
| 29 | Evaluates or continues `heappush(q, [nums1[i] + nums2[j + 1], i, j + 1])`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0373.Find%20K%20Pairs%20with%20Smallest%20Sums/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Treat each first-array value paired with the second array as a sorted row of sums.
2. Put the first pair of each relevant row in a min-heap, storing its indices.
3. Pop the smallest sum, record its pair and push the next pair in that row. Stop after k pairs or an empty heap.

**Example.** For [1,7] and [2,4], the first two pairs are [1,2] and [1,4].
