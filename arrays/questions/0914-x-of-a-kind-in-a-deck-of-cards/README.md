# 914. X of a Kind in a Deck of Cards

[Open on LeetCode](https://leetcode.com/problems/x-of-a-kind-in-a-deck-of-cards/)

## The problem

Decide whether the deck can be divided into groups of the same size X, where X is at least two and every card in each group has the same value.

## Start with the basics

A frequency is the number of times a value occurs. A divisor divides a number without a remainder. The greatest common divisor, or GCD, is the largest divisor shared by two numbers.

## Algorithm

Count the cards of each value. Compute the GCD of all frequencies. If it is at least two, that number can be the group size. Otherwise no allowed size divides every frequency.

## Example

For [1,1,2,2,2,2], the counts are 2 and 4. Their GCD is 2, so make one pair of 1s and two pairs of 2s.

## Cost

Counting takes O(n) expected time. Computing GCDs takes O(d log n) time for d distinct values. The frequency map uses O(d) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/x-of-a-kind-in-a-deck-of-cards/submissions/2225783998/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/x-of-a-kind-in-a-deck-of-cards/submissions/2225784131/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/x-of-a-kind-in-a-deck-of-cards/submissions/2225784287/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/x-of-a-kind-in-a-deck-of-cards/submissions/2225784465/)
