# 710. Random Pick with Blacklist

[Open on LeetCode](https://leetcode.com/problems/random-pick-with-blacklist/)

## The problem

Choose uniformly from integers 0 through n−1 excluding a blacklist.

## Concepts from the beginning

Map forbidden values in the low range to available values in the high range. Draw only from the low range.

## Step by step

1. Set k to the number of allowed values.
2. Map each blacklisted value below k to an allowed value at least k.
3. Draw a random integer below k and return its mapping or itself.

## Walk through an example

For n=7 and blacklist [2,3,5], map 2 and 3 to 4 and 6.

## Cost and implementation details

O(b) expected setup time and O(b) space, with O(1) expected time per pick.

Every allowed value has exactly one low-range representative.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/random-pick-with-blacklist/submissions/2224706563/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/random-pick-with-blacklist/submissions/2224706682/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/random-pick-with-blacklist/submissions/2224706802/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/random-pick-with-blacklist/submissions/2224706928/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0710.Random%20Pick%20with%20Blacklist/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
