# Find All K-Distant Indices in an Array in Java

## Understanding the task

Return all indices within distance k of any index containing key. List the indices in increasing order without duplicates.

## Code walkthrough

1. Keep next, the first index not yet added to the result.
2. Visit each index j containing key. Its covered interval runs from max(0,j-k) through min(n-1,j+k).
3. Start at the larger of next and j-k, and stop before min(n,j+k+1). Append those indices.
4. Set next to that stopping point. Intervals move right as j increases, so this avoids duplicates and preserves order.

## Language notes

Math.max and Math.min clamp the interval to valid unrecorded indices. ArrayList.add appends each index.

## Worked example

For [3,4,9,1,3,9,5], key=9 and k=1, index 2 covers 1 through 3 and index 5 covers 4 through 6. Return [1,2,3,4,5,6].

## Time and space

The outer loop visits n indices and each result index is appended once. Time is O(n), with O(n) space for the result.

[Accepted on LeetCode](https://leetcode.com/problems/find-all-k-distant-indices-in-an-array/submissions/2227856632/).
