# Duplicate Zeros in Java

## What the input means

Modify the array in place so each zero is duplicated. Values pushed beyond the original length are discarded.

## Code walkthrough

1. Count the zeros. If the array could grow, its expanded length would be n plus the number of zeros.
2. Start read at the last original element and write at the last position of the expanded array.
3. Move backward. Write each value if its destination is inside the real array. For a zero, write a second zero in the preceding position if that position exists.
4. Move the read pointer left after processing each original value. Working backward avoids overwriting values that still need to be read.

## Language notes

The void method modifies the input array directly. Both pointers decrease as values are processed.

## Example

For [1,0,2,3,0,4,5,0], the expanded sequence is [1,0,0,2,3,0,0,4,5,0,0]. Keeping the first eight entries gives [1,0,0,2,3,0,0,4].

## Time and space

Time O(n), extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/duplicate-zeros/submissions/2226857052/).
