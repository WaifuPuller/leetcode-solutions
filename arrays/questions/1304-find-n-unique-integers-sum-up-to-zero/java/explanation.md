# Find N Unique Integers Sum up to Zero in Java

## What the input means

Return any list of n different integers whose sum is zero. The order of the numbers does not matter.

## Code walkthrough

1. Make an empty answer list.
2. For each value from 1 through half of n, add both the positive value and its negative. Each pair adds up to zero and all values are different.
3. If n is odd, add zero once. It keeps the sum at zero and has not appeared in any pair.
4. Return the list, which now has exactly n elements.

## Language notes

Java allocates the full array and advances an index for each number.

## Example

For n = 5, add 1, -1, 2, -2 and 0. The five numbers are distinct and their sum is zero.

## Time and space

Time O(n) and O(n) space for the returned list. Extra working space is O(1).

[Accepted on LeetCode](https://leetcode.com/problems/find-n-unique-integers-sum-up-to-zero/submissions/2226955405/).
