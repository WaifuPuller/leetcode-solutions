# 2762. Continuous Subarrays

[Open the problem on LeetCode](https://leetcode.com/problems/continuous-subarrays/)

## What the problem asks

undefined

## Step-by-step solution

A valid subarray has maximum minus minimum at most 2. Use a sliding window ending at each right index.,Maintain two deques of indices. The low deque has increasing values and the high deque has decreasing values, so their fronts give the window minimum and maximum.,When the difference exceeds 2, move the left edge forward and remove any deque front that leaves the window.,Every start from left through right forms a valid subarray ending at right. Add right-left+1 to the answer.

## Worked example

For [5,4,2,4], at the final value the valid window is [4,2,4]. It contributes 3 subarrays ending at that index.

## Time and space

Time O(n), because each index is inserted and removed at most once per deque. Extra space O(n) in the worst case.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
