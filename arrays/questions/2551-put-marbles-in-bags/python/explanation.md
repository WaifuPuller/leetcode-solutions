# Put Marbles in Bags in Python

## Understanding the task

Split the weights into k nonempty consecutive bags. Each bag costs the sum of its first and last weights. Return the difference between the maximum and minimum total costs.

## Code walkthrough

1. The first and last weights always contribute to the total.
2. Each cut between positions i and i+1 adds weights[i] + weights[i+1]. There must be k-1 cuts.
3. Sort these adjacent sums. The largest k-1 give the maximum and the smallest k-1 give the minimum.
4. Subtract the two sums. The fixed first and last weights cancel.

## Language notes

The generator builds adjacent sums and sorted returns them in ascending order. Slices select the cheapest and most expensive cuts.

## Worked example

For weights = [1,3,5,1] and k = 2, adjacent sums are [4,8,6]. The largest is 8 and the smallest is 4. Their difference is 4.

## Time and space

Time O(n log n) for sorting, space O(n) for adjacent sums.

[Accepted on LeetCode](https://leetcode.com/problems/put-marbles-in-bags/submissions/2228407358/).
