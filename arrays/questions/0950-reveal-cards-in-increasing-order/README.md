# 950. Reveal Cards In Increasing Order

[Open on LeetCode](https://leetcode.com/problems/reveal-cards-in-increasing-order/)

## The problem

Arrange a deck so repeatedly revealing the top card, then moving the next top card to the bottom, reveals values in increasing order.

## Start with the basics

A queue removes from the front and adds at the back. Here the queue holds positions in the final deck, not card values.

## Algorithm

Sort the cards. Start a queue of positions 0 through n - 1. Place each next smallest card at the front position, then move the next position to the back. This simulates the reveal process in reverse.

## Example

For [2,4,6,8], place 2 at position 0 and move position 1 to the back. Place 4 at position 2, then continue. The result [2,6,4,8] reveals 2,4,6,8.

## Cost

Sorting takes O(n log n) time and the queue scan takes O(n). The queue and answer use O(n) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/reveal-cards-in-increasing-order/submissions/2225815708/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/reveal-cards-in-increasing-order/submissions/2225815826/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/reveal-cards-in-increasing-order/submissions/2225815943/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/reveal-cards-in-increasing-order/submissions/2225816106/)
