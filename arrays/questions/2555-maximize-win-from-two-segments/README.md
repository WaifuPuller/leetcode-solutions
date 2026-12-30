# 2555. Maximize Win From Two Segments

[Open the problem on LeetCode](https://leetcode.com/problems/maximize-win-from-two-segments/)

## What the problem asks

The sorted array lists the position of every prize. Choose two segments of length k and collect each prize covered at least once. Return the maximum number collected.

## Step-by-step solution

1. Use left and right to describe a window of prizes whose positions differ by at most k.
2. Move left forward whenever the window is too wide. Its current length is the number of prizes covered by one segment ending at right.
3. best[t] stores the largest window among the first t prizes. Combine the current window with best[left] to avoid double counting.
4. Update best[right + 1] and continue. Return the largest combined count.

## Worked example

For positions [1,1,2,2,3,3,5] and k = 2, a segment from 1 to 3 collects six prizes. A second segment covering 5 collects the last prize, giving 7.

## Time and space

Time O(n) because each pointer moves forward at most n times. Space O(n) for the prefix best array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
