# Python 3 walkthrough

## What to solve

Count the bitwise AND result for every ordered pair. Then compute subset sums over the 16-bit masks. For each third number x, the valid pair masks are exactly the submasks of the 16-bit complement of x. Add their counts.

## Read the code in order

1. Allocate one counter per possible 16-bit number. For every ordered pair a, b, increment the counter for a & b.
2. For each bit, visit masks containing that bit and add the count for the mask with that bit removed. After all bits, each counter contains the sum over all its submasks.
3. For each third value x, flip its 16 bits using 65535 XOR x. A pair mask gives zero with x exactly when it is a submask of that flipped value.
4. Add the matching counter for every x. Repeated indices are permitted, so every ordered pair and every third index is counted.

## Language notes

The & operator keeps a bit only when both inputs have that bit. Dictionary-free arrays index counts by the mask.

## Trace an example

For [1,2], six ordered triples have AND zero. The only invalid triples are (1,1,1) and (2,2,2).

## Complexity

O(n² + 16 × 2^16) time and O(2^16) space. Indices may repeat.

## Verification

Submission pending on LeetCode.
