# 377. Combination Sum IV

[Open on LeetCode](https://leetcode.com/problems/combination-sum-iv/)

## The problem

Count ordered sequences of numbers from nums that sum to target. A number may be used repeatedly.

## Concepts from the beginning

Let f[i] count sequences totaling i. The final number x leaves a sequence totaling i-x.

## Step by step

1. Set f[0] to one for the empty sequence.
2. For each total from 1 to target, consider every number x.
3. If x is no larger than the total, add f[total-x] to the count.
4. Return f[target].

## Walk through an example

For nums=[1,2] and target=3, the sequences are [1,1,1], [1,2] and [2,1], giving 3.

## Cost and implementation details

O(target·n) time and O(target) space.

Looping over totals first counts different orders separately.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/combination-sum-iv/submissions/2224612213/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/combination-sum-iv/submissions/2224612323/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/combination-sum-iv/submissions/2224612409/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/combination-sum-iv/submissions/2224612503/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0377.Combination%20Sum%20IV/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
