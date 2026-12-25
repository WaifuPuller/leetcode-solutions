# 349. Intersection of Two Arrays

[Open on LeetCode](https://leetcode.com/problems/intersection-of-two-arrays/)

## The problem

Return the distinct values present in both arrays.

## Concepts from the beginning

A set stores each value only once. Set membership lets us identify shared values.

## Step by step

1. Put the values from the first array in a set.
2. Check which values from the second array also occur in the first set.
3. Collect each shared value once and return the result.

## Walk through an example

For [1,2,2,1] and [2,2], the only shared distinct value is 2, so return [2].

## Cost and implementation details

Expected O(n+m) time with hash sets and O(n+m) space. Ordered-set implementations may take O((n+m) log(n+m)).

Repeated occurrences do not increase the number of output copies.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/intersection-of-two-arrays/submissions/2224605602/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/intersection-of-two-arrays/submissions/2224605677/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/intersection-of-two-arrays/submissions/2224605746/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/intersection-of-two-arrays/submissions/2224605865/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0349.Intersection%20of%20Two%20Arrays/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
