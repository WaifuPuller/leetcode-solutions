# C++ walkthrough

## Inputs and output

Count nonempty contiguous subarrays whose sum is divisible by k.

## Read the code in order

1. Record one empty prefix with remainder zero.
2. Start the running remainder and answer at zero.
3. Add each value and reduce the result modulo k.
4. Add the number of earlier prefixes with the same remainder to the answer.
5. Record the new prefix remainder and continue.
6. Return the count.

## Trace an example

For [4,5,0,-2,-3,1] and k = 5, the prefix remainders including the empty prefix are [0,4,4,4,2,4,0]. Matching pairs of remainders give seven valid subarrays.

## Language details

The vector indexes counts by remainder. Normalize negative remainders before indexing.

## Cost

The scan takes O(n) time. At most k different remainders are stored, using O(k) space.

**Verification**

[Accepted on LeetCode](https://leetcode.com/problems/subarray-sums-divisible-by-k/submissions/2226488085/).
