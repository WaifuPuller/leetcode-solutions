# Find K Pairs with Smallest Sums — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `PriorityQueue<int[]> q = new PriorityQueue<>(Comparator.comparingInt(a -> a[0]))`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = 0; i < Math.min(nums1.length, k); ++i) `. Each iteration updates the loop variables. |
| 8 | Evaluates or continues `q.offer(new int[] {nums1[i] + nums2[0], i, 0});`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Marks the boundary of a code block. |
| 10 | Stores or updates a value with `List<List<Integer>> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps while `(!q.isEmpty() && k > 0) ` remains true. |
| 12 | Stores or updates a value with `int[] e = q.poll()`. The expression on the right is evaluated before assignment. |
| 13 | Evaluates or continues `ans.add(Arrays.asList(nums1[e[1]], nums2[e[2]]));`. Read it together with the surrounding lines to see how the result is used. |
| 14 | A comment for the reader. The program does not execute it. |
| 15 | Checks `(e[2] + 1 < nums2.length) `. The following branch runs only when this test is true. |
| 16 | Evaluates or continues `q.offer(new int[] {nums1[e[1]] + nums2[e[2] + 1], e[1], e[2] + 1});`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `ans`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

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
