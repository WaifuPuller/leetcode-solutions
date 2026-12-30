# Find Greatest Common Divisor of Array in C++

## Understanding the task

Find the smallest and largest values in nums. Return the greatest common divisor of those two values. A divisor divides a number with no remainder.

## Code walkthrough

1. Find the largest value a and smallest value b.
2. Divide a by b and keep the remainder r.
3. Replace a with b and b with r. The common divisors stay the same because a = quotient × b + r.
4. Repeat until b is zero. The remaining a is the greatest common divisor.

## Language notes

max_element and min_element return iterators. The * operator reads the value at each iterator. % computes the remainder.

## Worked example

For nums=[2,5,6,9,10], the largest value is 10 and the smallest is 2. The remainder of 10 divided by 2 is 0, so the answer is 2.

## Time and space

Finding the extremes takes O(n) time. The Euclidean algorithm takes O(log M) steps where M is the larger value. Extra space is O(1).

[Accepted on LeetCode](https://leetcode.com/problems/find-greatest-common-divisor-of-array/submissions/2227833976/).
