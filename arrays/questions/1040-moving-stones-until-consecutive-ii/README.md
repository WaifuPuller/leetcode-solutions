# 1040. Moving Stones Until Consecutive II

[Open the problem on LeetCode](https://leetcode.com/problems/moving-stones-until-consecutive-ii/)

## What the problem asks

Stones occupy distinct positions on a number line. A move takes an endpoint stone and places it between the current endpoints. Find the minimum and maximum moves needed to make all stones consecutive.

## How to solve it

1. Sort positions. For the maximum, leave one endpoint until last and move the other endpoint through every available gap. Compute the number of empty positions between the remaining extremes for each choice.
2. For the minimum, use a sliding window spanning at most n positions. All stones inside can stay in a final block of n consecutive positions.
3. Move the left boundary forward whenever the span exceeds n. Usually n minus the number inside is the number of moves needed.
4. There is one exception. If n - 1 stones are already consecutive and the last is far away, the endpoint cannot move directly into the adjacent empty position. Two moves are needed.
5. Take the smallest window result and return it with the maximum.

## Walkthrough

For [1,2,3,7], three stones are consecutive. Move 1 to 5, then move 7 to 4, giving [2,3,4,5] in two moves. The maximum is three moves.

## Complexity

Time O(n log n) for sorting plus O(n) for the window. Extra space depends on the sorting implementation.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
