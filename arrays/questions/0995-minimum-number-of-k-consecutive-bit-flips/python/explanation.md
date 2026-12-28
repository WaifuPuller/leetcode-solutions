# Python walkthrough

## Understand the task

A binary array contains only 0 and 1. A flip changes each bit in a block of k consecutive positions from 0 to 1 or from 1 to 0. Find the fewest flips needed to make every bit 1, or return -1 if that is impossible.

## Read the code in order

1. Create an array `ends` of length n + 1. A marker at an index means a previous flip stops affecting bits there.
2. Scan from left to right. `parity` is 1 when an odd number of active flips affect the current bit. XOR applies any expiration marker and toggles this parity.
3. Compute the effective bit by XORing the original bit with parity. If it is already 1, move on.
4. If it is 0, a flip must start here. If fewer than k positions remain, return -1. Otherwise toggle parity, mark the ending position, and increase the flip count.
5. Return the flip count after the scan.

## Trace an example

For `[0, 1, 0]` and k = 1, the first bit needs a flip. Its effect ends before the second bit, which is already 1. The last bit needs another flip. The answer is 2.

For `[1, 1, 0]` and k = 2, the final 0 cannot start a length-two flip. Earlier positions have already been fixed, so the answer is -1.

## Why the greedy choice is forced

Once the scan passes a position, no later flip can change it. If the current effective bit is 0, the only remaining way to fix it is to start a flip at that position. Every valid solution must make that choice, which also proves the resulting number of flips is minimal.

## Language details

Python's `^` is bitwise XOR. XOR with 1 toggles a bit, and XOR with 0 leaves it unchanged. `ends[i + k] ^= 1` schedules a toggle at the first position after the flip.

## Cost

The scan takes O(n) time and the expiration array uses O(n) space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/submissions/2226781185/).
