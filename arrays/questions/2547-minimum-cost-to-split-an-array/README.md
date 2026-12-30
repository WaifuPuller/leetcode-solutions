# 2547. Minimum Cost to Split an Array

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-cost-to-split-an-array/)

## What the problem asks

Split nums into consecutive nonempty pieces. Each piece costs k plus its trimmed length, which counts all occurrences of values that appear more than once in that piece. Minimize the total cost.

## Step-by-step solution

1. Let dp[end] be the minimum cost for the first end elements. The empty prefix costs zero.
2. For each end, move start backward to consider every possible final piece.
3. Count values in that piece. A second occurrence adds two to the trimmed length, and each later occurrence adds one.
4. Update dp[end] with the smaller of its current value and dp[start] + k + trim. Return dp[n].

## Worked example

For nums = [1,2,1,2,1] and k = 2, a single piece has trimmed length 5 and costs 7. Splitting into [1,2] and [1,2,1] costs 2 + 4 = 6.

## Time and space

Time O(n²) on average with hash maps. Extra space O(n) for the DP array and counts.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
