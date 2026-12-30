# Number of Subarrays With GCD Equal to K in Java

## Understanding the task

Count contiguous nonempty subarrays whose greatest common divisor is exactly k. The GCD is the largest number that divides every value in the subarray.

## Code walkthrough

1. Try each position as the start of a subarray.
2. Extend the end one position at a time, keeping the GCD of all values seen since the start.
3. If a value is not divisible by k, stop extending this start. No subarray containing it can have GCD k.
4. Whenever the running GCD equals k, add one to the answer. The Euclidean algorithm computes each GCD by repeatedly taking remainders.

## Language notes

The private gcd method uses integer remainders. The outer loop chooses the start and the inner loop chooses the end.

## Worked example

For [9,3,1,2,6,3] and k=3, [9,3], [3], [6,3] and the final [3] have GCD 3. The answer is 4.

## Time and space

O(n² log M) time in the worst case, where M is the largest value, and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-subarrays-with-gcd-equal-to-k/submissions/2228311013/).
