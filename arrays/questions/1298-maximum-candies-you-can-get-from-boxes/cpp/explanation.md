# Maximum Candies You Can Get from Boxes in C++

## What the input means

You own some boxes. Each may be locked, contain candy, keys, or more boxes. Collect as many candies as possible by opening boxes you own when they are unlocked.

## Code walkthrough

1. Track which boxes you own and which you have already opened. Put the initial boxes on a stack of boxes to consider.
2. Pop a box. Skip it if it is locked or already opened. Otherwise mark it opened and add its candies to the total.
3. For every key inside, mark the matching box unlocked. If you already own that box and have not opened it, put it on the stack.
4. For every box inside, mark it owned and put it on the stack if it is new. A locked box can be reconsidered later when its key arrives.
5. When the stack is empty, return the total. Every reachable unlocked box has been opened at most once.

## Language notes

C++ uses stack<int> and vector<bool> to track owned and opened boxes.

## Example

Suppose box 0 is open and holds 5 candies, the key to box 1, and box 1 itself. Opening box 0 gives 5. If box 1 holds 7 candies, it can now be opened, giving a total of 12.

## Time and space

Time O(n + e), where e is the total number of key and contained-box entries. Extra space is O(n + e) in the worst case for tracking and the stack.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-candies-you-can-get-from-boxes/submissions/2226952571/).
