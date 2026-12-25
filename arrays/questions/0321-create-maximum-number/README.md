# 321. Create Maximum Number

[Open on LeetCode](https://leetcode.com/problems/create-maximum-number/)

## The problem

Build the lexicographically largest sequence of length k from two digit arrays, preserving order within each array.

## Concepts from the beginning

Try each possible split of k between the arrays. A greedy stack selects the largest subsequence of each requested length, then merge by comparing remaining suffixes.

## Step by step

1. Find the smallest and largest feasible number of digits to take from the first array.
2. For each split, use a stack to discard smaller earlier digits while enough digits remain.
3. Merge the chosen subsequences by comparing the remaining suffixes whenever leading digits tie.
4. Keep the largest merged sequence across all splits.

## Walk through an example

For [3,4,6,5], [9,1,2,5,8,3] and k=5, one best result is [9,8,6,5,3]. Taking two digits from the first array and three from the second produces it.

## Cost and implementation details

For each feasible split, selecting subsequences is linear in input length. Comparing suffixes during the merge can take O(k²) time in the worst case. Extra space is O(k) for the chosen sequences.

Comparing only the next digit is insufficient when both suffixes start with the same value.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/create-maximum-number/submissions/2224598732/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/create-maximum-number/submissions/2224598906/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/create-maximum-number/submissions/2224599105/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/create-maximum-number/submissions/2224599235/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0321.Create%20Maximum%20Number/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
