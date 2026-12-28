# 1144. Decrease Elements To Make Array Zigzag

[Open the problem on LeetCode](https://leetcode.com/problems/decrease-elements-to-make-array-zigzag/)

## What the problem asks

A zigzag array alternates between strictly smaller and strictly larger values. Each move decreases one element by one. Find the fewest moves needed.

## How to solve it

1. There are two possible patterns. Either even indices are valleys, or odd indices are valleys.
2. For a valley at index i, find the smaller of its existing neighbors. The valley must be at most that value minus one.
3. If the current value is too high, decrease it by nums[i] − neighbor + 1. Otherwise it needs no moves.
4. For each parity, add the required decreases. Valleys are never adjacent, so their costs can be calculated independently.
5. Return the smaller total. A one-element array already satisfies the condition.

## Walkthrough

For [1,2,3], making index 1 a valley requires decreasing 2 to 0, costing 2. Making indices 0 and 2 valleys costs 0+2=2. Return 2.

## Complexity

Time O(n), extra space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
