# 324. Wiggle Sort II

[Open on LeetCode](https://leetcode.com/problems/wiggle-sort-ii/)

## The problem

Rearrange numbers in place so nums[0] < nums[1] > nums[2] < nums[3] and so on, when a valid arrangement exists.

## Concepts from the beginning

Sort a copy, then fill the even positions from the lower half in descending order and odd positions from the upper half in descending order.

## Step by step

1. Sort a copy of the input.
2. Set one pointer at the end of the lower half and another at the end of the array.
3. Fill even indices using the lower pointer and odd indices using the upper pointer.
4. Decrease the corresponding pointer after each placement.

## Walk through an example

For [1,5,1,1,6,4], the sorted copy is [1,1,1,4,5,6]. Filling from the halves gives [1,6,1,5,1,4].

## Cost and implementation details

O(n log n) time and O(n) extra space for the sorted copy.

The problem guarantees an arrangement exists. Filling the halves backward separates repeated values.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/wiggle-sort-ii/submissions/2224599540/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/wiggle-sort-ii/submissions/2224599634/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/wiggle-sort-ii/submissions/2224599722/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/wiggle-sort-ii/submissions/2224599804/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0324.Wiggle%20Sort%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
