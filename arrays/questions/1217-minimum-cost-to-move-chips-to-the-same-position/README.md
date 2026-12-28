# 1217. Minimum Cost to Move Chips to The Same Position

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-cost-to-move-chips-to-the-same-position/)

## What the problem asks

Each chip starts at an integer position. Moving a chip by two costs zero and moving it by one costs one. Find the least total cost to put every chip at one position.

## How to solve it

1. An even number is divisible by two. Moving two spaces preserves whether a position is even or odd.
2. Count the chips at even positions and at odd positions. The loop visits each position once.
3. All even chips can move for free to any even target. The odd chips each need one paid move to reach an even target. The reverse costs the number of even chips.
4. Return the smaller count because either an even or odd target can be chosen.

## Walkthrough

For positions [1, 2, 3], there is one even chip and two odd chips. Choose an odd target, move the chip at 2 one space for cost 1, then move other chips by steps of two for free. The answer is 1.

## Complexity

Time O(n) for n positions. Extra space O(1) for the two counters.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
