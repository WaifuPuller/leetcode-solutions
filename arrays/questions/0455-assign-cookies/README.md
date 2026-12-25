# 455. Assign Cookies

[Open on LeetCode](https://leetcode.com/problems/assign-cookies/)

## The problem

Give cookies to as many children as possible. Each child needs a cookie at least as large as their greed value.

## Concepts from the beginning

Sort both lists and match the smallest remaining child with the smallest cookie that can satisfy them.

## Step by step

1. Sort greed values and cookie sizes.
2. Skip cookies too small for the current child.
3. When a cookie fits, advance to the next child and cookie.

## Walk through an example

For greed [1,2,3] and cookies [1,1], only the first child is satisfied.

## Cost and implementation details

O(n log n + m log m) time; sorting space depends on the language.

Skipping a too-small cookie is safe because later children need at least as much.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/assign-cookies/submissions/2224630215/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/assign-cookies/submissions/2224630299/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/assign-cookies/submissions/2224630382/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/assign-cookies/submissions/2224630452/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0455.Assign%20Cookies/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
