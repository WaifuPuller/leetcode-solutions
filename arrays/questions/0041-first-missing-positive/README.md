# 41. First Missing Positive

[Open on LeetCode](https://leetcode.com/problems/first-missing-positive/)

## The problem

Return the smallest positive integer missing from the array in linear time with constant auxiliary space.

## Concepts from the beginning

For an array of length n, the answer lies between 1 and n+1. Put each value v between 1 and n at index v-1 when possible.

## Step by step

1. Scan each position. While its value is in 1 through n and its destination does not already contain that value, swap it to its destination.
2. The duplicate check stops repeated values from swapping forever.
3. Scan the rearranged array. The first index i whose value is not i+1 identifies the missing positive.
4. If every position matches, return n+1.

## Walk through an example

For [3,4,-1,1], move 3 to index 2 and 4 to index 3 when encountered. After placing 1 at index 0, the array can be [1,-1,3,4]. Index 1 does not contain 2, so return 2.

## Cost and implementation details

O(n) time because each successful swap places a value at its final index. O(1) auxiliary space.

Check the value is in range before indexing its destination. The swap changes the input array.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/first-missing-positive/submissions/2224564930/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/first-missing-positive/submissions/2224565014/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/first-missing-positive/submissions/2224565100/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/first-missing-positive/submissions/2224565169/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0041.First%20Missing%20Positive/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
