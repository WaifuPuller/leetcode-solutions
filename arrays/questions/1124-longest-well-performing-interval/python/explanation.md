# Longest Well-Performing Interval in Python

## What the input means

A day is tiring when hours exceed 8. Find the longest consecutive interval containing more tiring days than non-tiring days.

## Code walkthrough

1. Convert each day to +1 for tiring or −1 for non-tiring. An interval is well-performing when its sum is positive.
2. Track the running sum, called score, and the earliest prefix position for each score. Prefix position 0 has score 0.
3. If the current score is positive, the entire prefix is a valid interval.
4. Otherwise look for the earliest prefix with score one less than the current score. The intervening interval sums to 1. Since scores change by one, any earlier smaller score must pass through this value.
5. Keep the greatest length and record each score only on its first appearance. Earlier positions give longer intervals.

## Language notes

enumerate starts prefix positions at 1. The dictionary keeps the first position for each sum.

## Example

For [9,9,6,0,6,6,9], scores are [1,2,1,0,-1,-2,-1]. At the last day, score −1 is one greater than the earlier score −2? The longest valid interval is the first three days, with sum 1.

## Time and space

Time O(n) on average, space O(n) for earliest prefix positions.

[Accepted on LeetCode](https://leetcode.com/problems/longest-well-performing-interval/submissions/2226876664/).
