# 303. Range Sum Query - Immutable

[Open on LeetCode](https://leetcode.com/problems/range-sum-query-immutable/)

## The problem

Build a read only array object that can return the sum of any inclusive range.

## Concepts from the beginning

A prefix sum stores the total before each position. Subtracting two prefix sums gives the total between them.

## Step by step

1. Create a prefix array with an initial zero.
2. For each input value, add it to the previous prefix total.
3. For a range from left to right, subtract the prefix at left from the prefix at right+1.

## Walk through an example

For [-2,0,3,-5,2,-1], prefixes begin [0,-2,-2,1,-4,-2,-3]. The sum from index 0 to 2 is 1 minus 0, or 1.

## Cost and implementation details

O(n) construction time and space. Each range query takes O(1) time.

The extra initial zero makes a range beginning at index zero work without a special case.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-immutable/submissions/2224590965/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-immutable/submissions/2224591078/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-immutable/submissions/2224591165/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-immutable/submissions/2224591283/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0303.Range%20Sum%20Query%20-%20Immutable/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
