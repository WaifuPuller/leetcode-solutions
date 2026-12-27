# 923. 3Sum With Multiplicity

[Open on LeetCode](https://leetcode.com/problems/3sum-with-multiplicity/)

## The problem

Count triples of indices i < j < k whose values add to target. Different index triples count separately. Return the count modulo 1,000,000,007.

## Start with the basics

A pair is two earlier positions. A map can store how many earlier single values or pair sums have appeared. The index order ensures each triple is counted once.

## Algorithm

Scan left to right. For the current value, add the number of earlier pairs with sum target minus value. Then form new pairs with each earlier single value. Finally record the current value as a single for future positions.

## Example

For [1,1,2,2,3] and target 5, the two 1s can each pair with either 2 and the final 2? More directly, each 1 combines with either 2 and the 2? The valid values are 1,2,2, giving two triples because there are two choices of 1. The answer is 2.

## Cost

For n values and d distinct values, time is O(n × d) expected. The maps store distinct values and pair sums. Under the problem's bounded values their size is small.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/3sum-with-multiplicity/submissions/2225788849/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/3sum-with-multiplicity/submissions/2225788986/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/3sum-with-multiplicity/submissions/2225789114/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/3sum-with-multiplicity/submissions/2225789268/)
