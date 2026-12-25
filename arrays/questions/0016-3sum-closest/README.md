# 16. 3Sum Closest

[Open on LeetCode](https://leetcode.com/problems/3sum-closest/)

## The problem

Given a list of at least three integers and a target, choose three different positions whose values add up as close to the target as possible. Return the sum, not the positions. For example, with `[-1, 2, 1, -4]` and target `1`, the answer is `2` because `-1 + 1 + 2 = 2` is one away from 1.

## Concepts from the beginning

An array is an ordered collection of values. An index is a position, starting at zero. A pointer here is just an index variable. Sorting puts values in increasing order. The distance between a sum and the target is the absolute value of their difference. Thus both 0 and 2 are one away from 1.

## Approach

1. Sort the numbers so that moving an index right never decreases its value.
2. Set the best answer to the sum of the first three numbers. This guarantees it is a valid triple.
3. Choose one index `i`. Put `left` just after it and `right` at the end. These are three distinct positions.
4. Add the three values. If the distance to the target improves, save the new sum.
5. If the sum equals the target, return immediately. If it is too small, move `left` right to try a larger value. If it is too large, move `right` left to try a smaller value.
6. Repeat until the pointers meet, then choose the next `i`. Return the best sum found.

## Walkthrough

For sorted `[-4, -1, 1, 2]` with target `1`, start with best `-4 + -1 + 1 = -4`, distance 5. Fix `-4`, then try `-4 + -1 + 2 = -3`, distance 4. Move left and try `-4 + 1 + 2 = -1`, distance 2. Fix `-1` next and try `-1 + 1 + 2 = 2`, distance 1. No triple hits 1, so return 2.

## Why moving a pointer works

For a fixed first value and right endpoint, if the sum is too small, moving the right endpoint left cannot make it closer. The left endpoint can be moved forward safely. The reverse holds when the sum is too large. We still check every possible first position.

## Cost and edge cases

The outer loop runs at most n times and the two pointers move at most n times per outer loop, giving O(n²) time. Sorting can use additional memory depending on the language. The pointer search itself uses O(1) extra space. With exactly three values there is only one triple. Duplicate values are allowed when their positions differ.

## Code and language walkthroughs

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted submission](https://leetcode.com/problems/3sum-closest/submissions/2224559387/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted submission](https://leetcode.com/problems/3sum-closest/submissions/2224559509/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted submission](https://leetcode.com/problems/3sum-closest/submissions/2224559586/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted submission](https://leetcode.com/problems/3sum-closest/submissions/2224559671/)
