# 1326. Minimum Number of Taps to Open to Water a Garden

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-number-of-taps-to-open-to-water-a-garden/)

## What the problem asks

A garden extends from 0 to n. Tap i waters from i minus ranges[i] to i plus ranges[i]. Find the fewest taps needed to cover the whole garden without gaps, or return -1 if impossible.

## How to solve it

1. Convert each tap to an interval, clamping its endpoints to 0 and n. For each left endpoint, store the largest right endpoint in reach.
2. Scan positions from 0 to n - 1. Keep farthest, the greatest right endpoint of any interval starting at or before the current position.
3. The variable end is the boundary covered with the chosen taps. When the scan reaches end, choose the interval that extends coverage farthest and increase the tap count.
4. If farthest cannot extend end, a gap is unavoidable and the answer is -1. Otherwise update end to farthest and continue until n is covered.
5. Choosing the farthest reachable endpoint leaves at least as much garden covered as any other choice using one more tap. This is why the greedy choice minimizes the count.

## Walkthrough

For n = 5 and ranges = [3,4,1,1,0,0], tap 1 covers [0,5]. At position 0, farthest becomes 5. Choose one tap and the whole garden is covered. If all ranges are zero and n is positive, coverage cannot advance.

## Complexity

Building reach and scanning it take O(n) time. The reach array uses O(n) extra space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
