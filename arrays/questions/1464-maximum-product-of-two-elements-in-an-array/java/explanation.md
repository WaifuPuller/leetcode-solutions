# Maximum Product of Two Elements in an Array in Java

## Understanding the task

Choose two different positions i and j to maximize (nums[i]−1) × (nums[j]−1). All input numbers are positive.

## Code walkthrough

1. Track the largest and second-largest values seen so far.
2. If a value is at least the largest, move the old largest into second place.
3. Otherwise update second place when the value is larger than it.
4. Multiply the two largest values after subtracting one from each. Positive inputs make this pair optimal.

## Language notes

Java uses two integer variables to track the best pair.

## Worked example

For [3,4,5,2], the two largest values are 5 and 4. The product is (5−1) × (4−1) = 12.

## Time and space

Time is O(n) and extra space is O(1).

[Accepted on LeetCode](https://leetcode.com/problems/maximum-product-of-two-elements-in-an-array/submissions/2227587973/).
