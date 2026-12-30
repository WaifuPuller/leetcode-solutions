# Two Out of Three in Python3

## Understanding the task

Return each value that occurs in at least two of the three input arrays. Repeated occurrences within one array count only once.

## Code walkthrough

1. Make a mask for each possible value from 1 to 100. Initially all masks are zero.
2. Give each array a bit: 1, 2 or 4. Set that bit in the mask for every value in that array using bitwise OR. Setting the same bit again changes nothing.
3. A positive mask with at least two set bits satisfies mask & (mask-1) != 0. A mask with zero or one set bit gives zero.
4. Add each qualifying value to the result once and return the result.

## Language notes

<< shifts a bit left. |= sets the selected bit. & tests the bits remaining after clearing the lowest set bit.

## Worked example

For [1,1,3,2], [2,3], [3], the masks for 1, 2 and 3 are 1, 3 and 7. Values 2 and 3 have at least two set bits, so return [2,3].

## Time and space

Visit every input element and then the 100 possible values. Time is O(n1+n2+n3+100), and the fixed mask array uses O(100) space.

[Accepted on LeetCode](https://leetcode.com/problems/two-out-of-three/submissions/2227838016/).
