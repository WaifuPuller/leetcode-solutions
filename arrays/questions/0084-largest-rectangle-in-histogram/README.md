# 84. Largest Rectangle in Histogram

[Open on LeetCode](https://leetcode.com/problems/largest-rectangle-in-histogram/)

## The problem

Find the largest rectangular area formed by consecutive bars in a histogram.

## Concepts from the beginning

A bar can extend left and right until a shorter bar blocks it. A stack of indices tracks bars whose right boundary is still unknown.

## Step by step

1. Create left boundaries initialized to -1 and right boundaries initialized to n.
2. Scan each bar. While the stack top is at least as tall as the current bar, record the current index as its right boundary and pop it.
3. The remaining stack top gives the current bar's left boundary. Push the current index.
4. For each bar, multiply its height by right minus left minus one. Return the largest area.

## Walk through an example

For [2,1,5,6,2,3], the bars 5 and 6 span two positions at height 5, giving area 10. No rectangle is larger.

## Cost and implementation details

O(n) time and O(n) extra space. Each index is pushed and popped at most once.

Equal heights are popped too. A later equal bar can still represent the full width.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/largest-rectangle-in-histogram/submissions/2224572737/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/largest-rectangle-in-histogram/submissions/2224572834/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/largest-rectangle-in-histogram/submissions/2224572951/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/largest-rectangle-in-histogram/submissions/2224573116/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0084.Largest%20Rectangle%20in%20Histogram/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
