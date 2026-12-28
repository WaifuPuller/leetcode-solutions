# K-Concatenation Maximum Sum in Python

## What the input means

Imagine placing k copies of an integer array end to end. Find the largest sum of any consecutive section. An empty section has sum 0. Return the answer modulo 1,000,000,007.

## Code walkthrough

1. Add the original array to find its total. A positive total makes complete middle copies useful.
2. Scan one or two copies using a running sum. If adding a number makes the running sum negative, restart at zero. Track the largest sum seen.
3. Two copies allow a section to cross the boundary between copies. For k greater than two, add the totals of the remaining copies only when the total is positive.
4. Take the remainder at the end so comparisons use the real sums.

## Language notes

range(min(k, 2)) limits the number of scans. The remainder operator % reduces the final answer.

## Example

For arr = [1,-2,3], k = 3, the total is 2. Scanning two copies finds a best sum of 4 from [3,1]. Adding one middle copy contributes 2, giving 6.

## Time and space

Time O(n) and O(1) extra space. Only two copies are scanned regardless of k.

[Accepted on LeetCode](https://leetcode.com/problems/k-concatenation-maximum-sum/submissions/2226912405/).
