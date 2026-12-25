# 480. Sliding Window Median

[Open on LeetCode](https://leetcode.com/problems/sliding-window-median/)

## The problem

Return the median of every window of k consecutive numbers.

## Concepts from the beginning

Maintain a lower half and upper half using two heaps. The largest lower value and smallest upper value determine the median.

## Step by step

1. Insert the first k values and balance the heaps.
2. Record the median, averaging the middle two values for even k.
3. Add the entering value and mark the outgoing value for removal.
4. Prune stale heap entries and rebalance before recording the next median.

## Walk through an example

For [1,3,-1,-3,5] with k=3, the first two medians are 1 and −1.

## Cost and implementation details

O(n log n) time in this lazy-deletion implementation and O(n) worst-case storage.

Heap deletion is delayed until a marked value reaches the top. Logical sizes exclude marked entries.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-window-median/submissions/2224638921/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-window-median/submissions/2224639074/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-window-median/submissions/2224639237/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-window-median/submissions/2224639363/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0480.Sliding%20Window%20Median/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
