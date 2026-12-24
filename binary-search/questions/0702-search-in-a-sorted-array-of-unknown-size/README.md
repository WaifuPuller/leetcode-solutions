# 702. Search in a Sorted Array of Unknown Size

## The task

Find the index of a target in a sorted array whose length is hidden. Return -1 if it is absent.

ArrayReader.get(index) returns a value or 2147483647 outside the array.

## Step by step

1. The reader returns a large sentinel when an index is outside the array. Start with an upper bound of 1 and double it while the value is smaller than the target.
2. Search between 0 and the upper bound. Read the middle index through the reader. If its value is smaller than the target, move the left bound past it. Otherwise move the right bound below it.
3. Return the index on equality. When the range becomes empty, return -1.

## Example

For hidden values [1, 3, 5, 7] and target 5, index 1 contains 3 and index 2 contains 5. The search returns 2.

## Complexity

O(log n) reader calls and O(1) extra space, where n is the hidden array length.

## Solutions

- [python code](python/solution.py) · [Explanation](python/explanation.md)
- [python3 code](python3/solution.py) · [Explanation](python3/explanation.md)
- [java code](java/Solution.java) · [Explanation](java/explanation.md)
- [cpp code](cpp/solution.cpp) · [Explanation](cpp/explanation.md)

## Verification

These solutions are prepared and have not been accepted by LeetCode. This question requires Premium access to submit.

[LeetCode question](https://leetcode.com/problems/search-in-a-sorted-array-of-unknown-size/)
