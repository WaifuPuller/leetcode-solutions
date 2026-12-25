# 747. Largest Number At Least Twice of Others

[Open on LeetCode](https://leetcode.com/problems/largest-number-at-least-twice-of-others/)

## The problem

Find an index whose value is at least twice every other value, or −1 if none exists.

## Concepts from the beginning

Only the largest and second-largest values need comparison.

## Step by step

1. Find the two largest values.
2. If the largest is at least twice the second, return its index.
3. Otherwise return −1.

## Walk through an example

For [3,6,1,0], return index 1.

## Cost and implementation details

O(n) time and O(1) extra space for a linear scan.

Handle a single-element array by returning 0.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/largest-number-at-least-twice-of-others/submissions/2224720937/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/largest-number-at-least-twice-of-others/submissions/2224721060/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/largest-number-at-least-twice-of-others/submissions/2224721162/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/largest-number-at-least-twice-of-others/submissions/2224721281/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0747.Largest%20Number%20At%20Least%20Twice%20of%20Others/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
