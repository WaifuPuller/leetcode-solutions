# 268. Missing Number

[Open on LeetCode](https://leetcode.com/problems/missing-number/)

## The problem

Find the one missing number from the integers 0 through n, where the array contains n distinct values.

## Concepts from the beginning

XOR has two useful rules. Equal values cancel, and XOR with zero leaves a value unchanged.

## Step by step

1. Start with the XOR of all numbers from 0 through n.
2. XOR each array value into the result.
3. Return the remaining value because every present number has canceled.

## Walk through an example

For [3,0,1], n=3. XOR the expected values 0,1,2,3 with the input. The 0, 1 and 3 pairs cancel, leaving 2.

## Cost and implementation details

O(n) time and O(1) auxiliary space.

The Java and C++ versions start with n, then XOR each index and value. The Python version combines values 1 through n with the input; zero has no effect.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/missing-number/submissions/2224589224/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/missing-number/submissions/2224589308/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/missing-number/submissions/2224589415/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/missing-number/submissions/2224589527/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0268.Missing%20Number/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
