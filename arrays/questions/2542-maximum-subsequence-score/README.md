# Maximum Subsequence Score

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/2542-maximum-subsequence-score/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/maximum-subsequence-score/)

## The task

Choose k indices. The score is the sum of their nums1 values multiplied by the minimum of their nums2 values. Return the largest possible score.

## Concepts from scratch

A subsequence chooses positions without changing their order. Since only the sum and minimum matter, we can process pairs in decreasing nums2 order. A minimum heap keeps the k largest nums1 values seen.

## Approach

Sort pairs by nums2 descending. Add each nums1 value to a heap and running sum. If the heap exceeds k, remove its smallest value. Whenever it has k values, multiply the sum by the current nums2 and update the best score.

## Worked example

For nums1 = [1,3,3], nums2 = [3,1,2], k = 2, process pairs (1,3), (3,2), (3,1). The second step scores (1+3)*2 = 8. The last keeps 3 and 3 and scores 6, so the answer is 8.

## Why it works

Every optimal selection has a minimum nums2. At the point that value is processed, all its candidates have appeared. Keeping the largest available nums1 values maximizes the sum for that threshold.

## Complexity

O(n log n + n log k) time and O(n + k) space for sorted pairs and the heap.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
