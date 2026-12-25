# 179. Largest Number

[Open on LeetCode](https://leetcode.com/problems/largest-number/)

## The problem

Arrange nonnegative integers so their concatenation is the largest possible number. Return it as a string.

## Concepts from the beginning

Compare two numbers by trying both string orders. For example, 9 followed by 34 gives 934, which is larger than 349.

## Step by step

1. Convert each number to a string.
2. Sort two strings a and b by comparing a+b with b+a. Put the larger concatenation first.
3. If the first string is zero, every value is zero, so return a single zero.
4. Join the sorted strings.

## Walk through an example

For [3,30,34,5,9], compare 3 and 30 using 330 and 303. The order becomes [9,5,34,3,30], producing 9534330.

## Cost and implementation details

O(n log n · k) time for strings of up to k digits, with O(n·k) string storage.

Numeric ordering alone would put 30 before 3, which produces a smaller concatenation.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/largest-number/submissions/2224578641/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/largest-number/submissions/2224578749/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/largest-number/submissions/2224578854/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/largest-number/submissions/2224578956/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0100-0199/0179.Largest%20Number/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
