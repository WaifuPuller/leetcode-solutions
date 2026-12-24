# Find Median from Data Stream — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private PriorityQueue<Integer> minQ = new PriorityQueue<>()`. The expression on the right is evaluated before assignment. |
| 6 | Stores or updates a value with `private PriorityQueue<Integer> maxQ = new PriorityQueue<>(Collections.reverseOrder())`. The expression on the right is evaluated before assignment. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Marks the boundary of a code block. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Evaluates or continues `maxQ.offer(num);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `minQ.offer(maxQ.poll());`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Checks `(minQ.size() - maxQ.size() > 1) `. The following branch runs only when this test is true. |
| 15 | Evaluates or continues `maxQ.offer(minQ.poll());`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 19 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 20 | Ends this function and gives back `minQ.size() == maxQ.size() ? (minQ.peek() + maxQ.peek()) / 2.0 : minQ.peek()`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 24 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Evaluates or continues `* Your MedianFinder object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Stores or updates a value with `* MedianFinder obj = new MedianFinder()`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `* obj.addNum(num);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `* double param_2 = obj.findMedian()`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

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
