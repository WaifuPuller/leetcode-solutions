# Maximum Strength of a Group in Python3

## Understanding the task

Choose a nonempty group of numbers from the array. Its strength is their product. Return the largest product possible.

## Code walkthrough

1. Track both the largest and smallest products of nonempty groups among the numbers seen so far.
2. For each new number x, a group can be x alone, an old group, or an old group multiplied by x.
3. A negative x can turn the smallest product into the largest. Compute both new extremes from the old values before replacing either.
4. Return the largest product after processing all numbers.

## Language notes

The type hints describe the integer list and result. The slice skips the first value used for initialization.

## Worked example

For [3,-1,-5,2,5,-9], the group [3,-5,2,5,-9] has product 1350. The unused -1 would make it negative.

## Time and space

Time O(n). The running algorithm uses O(1) state. The Python slice nums[1:] additionally creates an O(n) list.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-strength-of-a-group/submissions/2228977661/).
