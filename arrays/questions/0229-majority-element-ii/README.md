# 229. Majority Element II

[Open on LeetCode](https://leetcode.com/problems/majority-element-ii/)

## The problem

Find every value appearing more than floor(n/3) times.

## Concepts from the beginning

At most two values can occur more than one third of the time. The voting algorithm keeps two candidates and cancels groups of three distinct values.

## Step by step

1. Maintain two candidates and their counts.
2. For each value, increment its matching count or fill an empty candidate slot.
3. If both slots hold different values, decrease both counts to cancel three distinct values.
4. Count the final candidates in the original array and return only those above the threshold.

## Walk through an example

For [1,1,1,2,2,3], n/3 is 2. Only 1 occurs more than twice, so return [1].

## Cost and implementation details

O(n) time and O(1) auxiliary space excluding the result.

The voting pass identifies possible winners. The final count verifies them.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/majority-element-ii/submissions/2224585568/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/majority-element-ii/submissions/2224585664/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/majority-element-ii/submissions/2224586213/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/majority-element-ii/submissions/2224586341/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0229.Majority%20Element%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
