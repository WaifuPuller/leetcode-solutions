# 1046. Last Stone Weight

[Open the problem on LeetCode](https://leetcode.com/problems/last-stone-weight/)

## What the problem asks

You have stones with positive weights. Repeatedly smash the two heaviest stones. Equal stones disappear. Otherwise their difference remains. Return the last weight, or zero if none remain.

## How to solve it

1. Keep the stones in a maximum-priority queue so the largest weight is available first.
2. Remove the two largest weights while at least two stones remain.
3. If the weights differ, insert their difference. If they match, insert nothing.
4. Return the remaining weight or zero. Python stores negative weights because heapq is a minimum heap. Subtracting the second negative weight from the first gives the negative difference.

## Walkthrough

For [2, 7, 4, 1, 8, 1], smash 8 and 7 to get 1. The largest remaining weight is 4, then the final result is 1.

## Complexity

Time O(n log n), space O(n) for the heap.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
