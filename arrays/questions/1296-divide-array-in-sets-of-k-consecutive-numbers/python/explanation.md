# Divide Array in Sets of K Consecutive Numbers in Python

## What the input means

Split all numbers into groups of exactly k consecutive integers. Each occurrence must be used once. Return whether this is possible.

## Code walkthrough

1. If the number of elements is not divisible by k, complete groups are impossible.
2. Count how many copies of each number exist. Process possible starting numbers in increasing order.
3. The smallest number still unused must start a group. If there are several copies, start that many groups at once.
4. For each of the next k consecutive values, check that enough copies exist. Subtract the number of groups from each count. Return false if a value is missing.
5. If every required group can be formed, return true.

## Language notes

Counter returns zero for a missing key, making the availability check straightforward.

## Example

For [1,2,3,3,4,4,5,6] and k=4, start with 1 and use [1,2,3,4]. The remaining [3,4,5,6] form the second group, so return true.

## Time and space

Time O(n log n) for sorting plus O(n) successful count updates. Extra space O(n) for counts and sorting storage as applicable.

[Accepted on LeetCode](https://leetcode.com/problems/divide-array-in-sets-of-k-consecutive-numbers/submissions/2226951633/).
