# 347. Top K Frequent Elements

[Open on LeetCode](https://leetcode.com/problems/top-k-frequent-elements/)

## The problem

Return the k values that occur most often in an array.

## Concepts from the beginning

Count occurrences of each value, then select the values with the largest counts.

## Step by step

1. Build a map from each value to its frequency.
2. Select the k entries with the largest frequencies.
3. Return their values.

## Walk through an example

For [1,1,1,2,2,3] and k=2, frequencies are 3, 2 and 1, so return 1 and 2.

## Cost and implementation details

Counting takes O(n) time. Selection cost depends on the language's heap or sorting implementation. The frequency map uses O(n) space.

The problem guarantees a unique answer set, though its output order can vary.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/top-k-frequent-elements/submissions/2224604467/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/top-k-frequent-elements/submissions/2224605013/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/top-k-frequent-elements/submissions/2224605089/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/top-k-frequent-elements/submissions/2224605226/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0347.Top%20K%20Frequent%20Elements/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
