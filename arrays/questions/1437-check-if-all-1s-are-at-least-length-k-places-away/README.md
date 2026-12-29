# 1437. Check If All 1's Are at Least Length K Places Away

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-all-1s-are-at-least-length-k-places-away/)

## What the problem asks

Check that every two consecutive 1s in a binary array have at least k zeros between them.

## Step-by-step solution

1. Remember the index of the most recent 1. Use -1 to mean no 1 has appeared yet.
2. Scan the array. When a 1 appears, subtract the previous 1's index and then subtract 1 to count the zeros between them.
3. If that count is below k, return false. Otherwise update the previous index.
4. Return true after the scan if no pair was too close.

## Worked example

For [1,0,0,1] and k=2, the indices of the 1s are 0 and 3. There are 3−0−1=2 zeros between them, so return true.

## Time and space

Time is O(n) and extra space is O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
