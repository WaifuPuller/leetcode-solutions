# 315. Count of Smaller Numbers After Self

[Open on LeetCode](https://leetcode.com/problems/count-of-smaller-numbers-after-self/)

## The problem

For each array position, count how many smaller values appear to its right.

## Concepts from the beginning

A Fenwick tree counts values already seen while scanning from right to left. Compress values into sorted ranks first.

## Step by step

1. Sort the distinct values and map each to a one based rank.
2. Scan the input from right to left.
3. Query the tree for ranks strictly below the current rank, then record the current value.
4. Reverse the collected counts to restore the original position order.

## Walk through an example

For [5,2,6,1], scanning from the right gives counts 0 for 1, 1 for 6, 1 for 2 and 2 for 5. Reverse them to [2,1,1,0].

## Cost and implementation details

O(n log n) time and O(n) space.

Querying rank minus one excludes equal values.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/count-of-smaller-numbers-after-self/submissions/2224596293/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/count-of-smaller-numbers-after-self/submissions/2224596431/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/count-of-smaller-numbers-after-self/submissions/2224596559/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/count-of-smaller-numbers-after-self/submissions/2224596701/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0315.Count%20of%20Smaller%20Numbers%20After%20Self/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
