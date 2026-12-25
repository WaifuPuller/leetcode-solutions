# 393. UTF-8 Validation

[Open on LeetCode](https://leetcode.com/problems/utf-8-validation/)

## The problem

Check whether a list of byte values follows the UTF-8 byte structure described in the problem.

## Concepts from the beginning

A leading byte indicates how many bytes the character uses. Continuation bytes begin with binary 10.

## Step by step

1. Track how many continuation bytes are still required.
2. When a continuation is expected, require the top two bits to be 10 and decrease the count.
3. Otherwise inspect the leading bits to determine whether zero, one, two or three continuation bytes follow.
4. Return true only if no continuation bytes remain at the end.

## Walk through an example

For [197,130,1], 197 begins a two byte sequence and 130 is its continuation. The final byte 1 stands alone.

## Cost and implementation details

O(n) time and O(1) space.

Right shifting extracts the most significant bits. The problem checks the given byte structure.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/utf-8-validation/submissions/2224616452/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/utf-8-validation/submissions/2224616531/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/utf-8-validation/submissions/2224616631/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/utf-8-validation/submissions/2224616743/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0393.UTF-8%20Validation/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
