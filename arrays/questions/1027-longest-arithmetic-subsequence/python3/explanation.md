# Longest Arithmetic Subsequence in Python3

## What the input means

Find the length of the longest subsequence whose consecutive values have the same difference. A subsequence preserves order and may skip elements.

## Code walkthrough

1. For each ending index, keep a map from common difference to the longest subsequence ending there.
2. Consider every earlier index left and current index right. Their difference determines the arithmetic sequence to extend.
3. Look up that difference at left. If there is no sequence yet, the single value at left has length one. Add one for right.
4. Update the map at right and the global maximum. Return the maximum after all pairs are considered.

## Language notes

The list comprehension creates a separate dictionary for each index. Nested ranges enumerate all ordered index pairs.

## Example

For [3,6,9,12], the pair 3,6 starts a length-two sequence with difference 3. The values 9 and 12 extend it to lengths three and four.

## Time and space

Expected time O(n²) with hash maps. Space O(n²) in the worst case for the maps.

[Accepted on LeetCode](https://leetcode.com/problems/longest-arithmetic-subsequence/submissions/2226815774/).
