# Python walkthrough

## Inputs and output

Count starting indices from which alternating odd and even jumps can reach the final index. An odd jump chooses the smallest value at least the current value to the right, and an even jump chooses the largest value at most the current value. Ties use the smallest index.

## Read the code in order

1. Sort indices by increasing value and then increasing index.
2. Use a stack to assign each index its next greater valid destination.
3. Repeat with decreasing values and increasing indices for next lower destinations.
4. Set both states at the last index to true.
5. Scan backward, reading the opposite-parity state at each destination.
6. Count indices whose odd-jump state is true.

## Trace an example

For [10,13,12,14,15], index 3 jumps to index 4 on an odd jump. Index 4 is already at the end. These are the two successful starting indices.

## Language details

Tuples in the sort key enforce the tie rule. The stack stores indices awaiting a destination.

## Cost

Sorting takes O(n log n) time. Building jump arrays and scanning the dynamic programming states take O(n) time and O(n) space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/odd-even-jump/submissions/2226494372/).
