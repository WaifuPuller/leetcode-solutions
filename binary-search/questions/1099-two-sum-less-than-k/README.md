# 1099. Two Sum Less Than K

## The task

Find the largest sum of two distinct array positions that is strictly less than k. Return -1 if no pair qualifies.

## Step by step

1. Sort the numbers so moving a pointer right increases or preserves the sum.
2. Start one pointer at each end. If the sum is at least k, move the right pointer left to reduce the sum.
3. Otherwise record the sum if it improves the answer and move the left pointer right to look for a larger valid sum. Stop when the pointers meet.

## Example

For [2, 4, 7] and k = 8, 2 + 7 is too large. Move right to 4; 2 + 4 = 6 is valid, so the answer is 6.

## Complexity

O(n log n) time for sorting and O(1) pointer storage, excluding the sorting implementation's workspace.

## Solutions

- [python code](python/solution.py) · [Explanation](python/explanation.md)
- [python3 code](python3/solution.py) · [Explanation](python3/explanation.md)
- [java code](java/Solution.java) · [Explanation](java/explanation.md)
- [cpp code](cpp/solution.cpp) · [Explanation](cpp/explanation.md)

## Verification

These solutions are prepared and have not been accepted by LeetCode. This question requires Premium access to submit.

[LeetCode question](https://leetcode.com/problems/two-sum-less-than-k/)
