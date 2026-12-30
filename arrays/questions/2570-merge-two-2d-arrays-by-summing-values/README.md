# 2570. Merge Two 2D Arrays by Summing Values

[Open the problem on LeetCode](https://leetcode.com/problems/merge-two-2d-arrays-by-summing-values/)

## What the problem asks

Each input contains [id,value] pairs sorted by unique id. Merge the inputs by id, adding values for matching ids, and return the pairs in ascending id order.

## Step-by-step solution

1. Keep one index in each input and an empty result.
2. Compare the current ids. Append the pair with the smaller id and advance that input.
3. When ids match, append one pair with their shared id and summed value, then advance both indices.
4. Append any remaining pairs after one input ends.

## Worked example

For [[1,2],[2,3],[4,5]] and [[1,4],[3,2],[4,1]], id 1 becomes [1,6] and id 4 becomes [4,6]. The result is [[1,6],[2,3],[3,2],[4,6]].

## Time and space

Time O(n + m), space O(n + m) for the result.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
