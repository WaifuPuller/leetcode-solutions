# 822. Card Flipping Game

[Open on LeetCode](https://leetcode.com/problems/card-flipping-game/)

## The problem

Each card has a number on each side. You may flip any cards. Find the smallest number that can face down somewhere while facing up nowhere, or return zero if no such number exists.

## Start with the basics

A number on both sides of the same card is impossible to hide. Every other number can be made to face down by choosing the orientation of each card containing it.

## Algorithm

First mark numbers on identical sides of a card as blocked. Then scan both sides of every card and keep the smallest unblocked value. Zero is a safe initial answer because card values are positive.

## Example

For fronts = [1,2,4,4,7] and backs = [1,3,4,1,3], 1 and 4 are blocked by identical sides. The smallest remaining number is 2. Flip its card to put 2 down, and orient any other card containing 2 so that it also faces down.

## Cost

For n cards, the two scans take O(n) expected time using a hash set. The blocked set uses O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/card-flipping-game/submissions/2225673575/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/card-flipping-game/submissions/2225673820/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/card-flipping-game/submissions/2225674065/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/card-flipping-game/submissions/2225674453/)
