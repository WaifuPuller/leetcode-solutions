# 40. Combination Sum II

[Open on LeetCode](https://leetcode.com/problems/combination-sum-ii/)

## The problem

Find every unique combination of numbers that adds to the target. Each input position can be used at most once.

## Concepts from the beginning

Backtracking builds a partial combination and removes the last choice when exploring a different branch.

## Step by step

1. Sort candidates so equal values are adjacent and large choices can be ruled out early.
2. At each recursive call, track the first unused index and the remaining sum.
3. Try each candidate from that index. Skip equal values at the same depth, append the choice, and recurse from the next index.
4. When the remaining sum is zero, copy the current combination to the answer. Remove the choice when returning.

## Walk through an example

For [10,1,2,7,6,1,5] and target 8, sorted candidates begin [1,1,2,5,6,7,10]. Choosing 1 then 7 reaches zero. Other answers include [1,1,6], [1,2,5] and [2,6].

## Cost and implementation details

Worst case O(2^n) search nodes, plus time to copy answers. The recursion and current path use O(n) space excluding results.

The next index is j+1, which prevents reusing the same position. Skipping equal values only at the same depth still permits two separate copies.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/combination-sum-ii/submissions/2224564257/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/combination-sum-ii/submissions/2224564384/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/combination-sum-ii/submissions/2224564486/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/combination-sum-ii/submissions/2224564616/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0040.Combination%20Sum%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
