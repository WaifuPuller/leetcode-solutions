# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. For each top row, initialize column totals to zero.
2. Extend the bottom row and add its values to the totals.
3. Scan the totals with a running prefix sum. Find the smallest earlier prefix at least running sum minus k.
4. Subtract that prefix to get the largest valid sum ending here, then store the current prefix.

The outer loops fix the top and bottom rows. The column totals reduce the rectangle to a subarray. Search earlier prefix sums for the smallest one at least current minus k, then insert the current prefix in order.

## Example

For [[1,0,1],[0,-2,3]] and k=2, the rectangle containing [0,-2,3] sums to 1. A rectangle with sum 2 is available in the first row, so the answer is 2.

## Cost

With an ordered set, O(rows²·columns·log columns) time and O(columns) space. The Python sorted list can take O(columns) per insertion.

A prefix difference represents a contiguous column range. If the sum equals k, no better answer is possible.
