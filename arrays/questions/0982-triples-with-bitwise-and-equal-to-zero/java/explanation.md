# Java walkthrough

## Understand the task

A bit is a binary digit, 0 or 1. Bitwise AND compares corresponding bits and keeps a 1 only when both are 1. Count ordered index triples whose three values have AND equal to zero. The same index may be used more than once.

## Read the code in order

1. Make a count array with one entry per 16-bit mask. A mask is an integer representing a set of bit positions. The input values are smaller than 2 to the power 16.
2. For each ordered pair of values, compute their AND and increment the count for that exact result. This groups all pairs with the same result.
3. For each bit, visit masks containing that bit. Add the count for the mask with that bit removed. After all 16 passes, each entry holds the sum of counts for every submask of that entry.
4. For each third value `x`, flip its 16 bits to form its complement. A pair AND can produce zero with `x` exactly when it uses only bits in this complement.
5. Add the count at that complement to the answer. Return the total after all third values have been considered.

## Trace an example

For `[1, 2]`, the four ordered pairs produce AND values 1, 0, 0, and 2. With third value 1, the two zero pairs and the pair with result 2 are valid. With third value 2, the two zero pairs and the pair with result 1 are valid. The total is 3 + 3 = 6.

## Why the sums work

A submask uses only bit positions present in its parent mask. Each bit pass includes the choices where that bit is absent as well as those where it is present. After all passes, every submask has been counted once. A pair mask sharing any set bit with `x` would make the final AND nonzero, so only submasks of the complement are valid.

## Language details

Java's `int[]` starts filled with zeroes. The enhanced `for` loops visit each input value, including repeats. `!= 0` turns the bit test into a boolean condition. The problem bounds keep the counts within int range.

## Cost

The pair loops take O(n²) time. The 16 passes take O(16 × 2^16) time, and the count array uses O(2^16) space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/triples-with-bitwise-and-equal-to-zero/submissions/2226551176/).
