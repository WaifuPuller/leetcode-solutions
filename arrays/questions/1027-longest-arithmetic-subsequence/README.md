# 1027. Longest Arithmetic Subsequence

[Open the problem on LeetCode](https://leetcode.com/problems/longest-arithmetic-subsequence/)

## What the problem asks

Find the length of the longest subsequence whose consecutive values have the same difference. A subsequence preserves order and may skip elements.

## How to solve it

1. For each ending index, keep a map from common difference to the longest subsequence ending there.
2. Consider every earlier index left and current index right. Their difference determines the arithmetic sequence to extend.
3. Look up that difference at left. If there is no sequence yet, the single value at left has length one. Add one for right.
4. Update the map at right and the global maximum. Return the maximum after all pairs are considered.

## Walkthrough

For [3,6,9,12], the pair 3,6 starts a length-two sequence with difference 3. The values 9 and 12 extend it to lengths three and four.

## Complexity

Expected time O(n²) with hash maps. Space O(n²) in the worst case for the maps.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
