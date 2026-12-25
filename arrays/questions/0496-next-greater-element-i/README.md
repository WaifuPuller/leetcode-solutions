# 496. Next Greater Element I

[Open on LeetCode](https://leetcode.com/problems/next-greater-element-i/)

## The problem

For each value in the first list, find the first greater value to its right in the second list.

## Concepts from the beginning

Scan the second list backward with a decreasing stack. Values no larger than the current value cannot be its next greater element.

## Step by step

1. Visit values from right to left.
2. Pop stack values smaller than the current value.
3. Record the top as the next greater value if one exists.
4. Return the recorded answer or −1 for each requested value.

## Walk through an example

For nums1=[4,1] and nums2=[1,3,4,2], the answer is [−1,3].

## Cost and implementation details

O(n+m) expected time and O(n) space.

The second list contains unique values, allowing a value-to-answer map.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/next-greater-element-i/submissions/2224643725/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/next-greater-element-i/submissions/2224643812/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/next-greater-element-i/submissions/2224643907/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/next-greater-element-i/submissions/2224644018/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0496.Next%20Greater%20Element%20I/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
