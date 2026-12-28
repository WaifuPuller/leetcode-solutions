# 1298. Maximum Candies You Can Get from Boxes

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-candies-you-can-get-from-boxes/)

## What the problem asks

You own some boxes. Each may be locked, contain candy, keys, or more boxes. Collect as many candies as possible by opening boxes you own when they are unlocked.

## How to solve it

1. Track which boxes you own and which you have already opened. Put the initial boxes on a stack of boxes to consider.
2. Pop a box. Skip it if it is locked or already opened. Otherwise mark it opened and add its candies to the total.
3. For every key inside, mark the matching box unlocked. If you already own that box and have not opened it, put it on the stack.
4. For every box inside, mark it owned and put it on the stack if it is new. A locked box can be reconsidered later when its key arrives.
5. When the stack is empty, return the total. Every reachable unlocked box has been opened at most once.

## Walkthrough

Suppose box 0 is open and holds 5 candies, the key to box 1, and box 1 itself. Opening box 0 gives 5. If box 1 holds 7 candies, it can now be opened, giving a total of 12.

## Complexity

Time O(n + e), where e is the total number of key and contained-box entries. Extra space is O(n + e) in the worst case for tracking and the stack.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
