# Minimum Cost to Move Chips to The Same Position in C++

## What the input means

Each chip starts at an integer position. Moving a chip by two costs zero and moving it by one costs one. Find the least total cost to put every chip at one position.

## Code walkthrough

1. An even number is divisible by two. Moving two spaces preserves whether a position is even or odd.
2. Count the chips at even positions and at odd positions. The loop visits each position once.
3. All even chips can move for free to any even target. The odd chips each need one paid move to reach an even target. The reverse costs the number of even chips.
4. Return the smaller count because either an even or odd target can be chosen.

## Language notes

The vector is passed by reference to avoid copying it. std::min returns the smaller count.

## Example

For positions [1, 2, 3], there is one even chip and two odd chips. Choose an odd target, move the chip at 2 one space for cost 1, then move other chips by steps of two for free. The answer is 1.

## Time and space

Time O(n) for n positions. Extra space O(1) for the two counters.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-cost-to-move-chips-to-the-same-position/submissions/2226918454/).
