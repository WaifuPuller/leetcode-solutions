# Replace Elements with Greatest Element on Right Side in Python3

## What the input means

Replace each array element with the greatest original number to its right. The last element has no number to its right, so replace it with -1.

## Code walkthrough

1. Start at the right end and set greatest to -1. It represents the greatest number seen to the right.
2. Save the current element before replacing it.
3. Write greatest into the current position. Then update greatest using the saved original element.
4. Move one position left and repeat. Return the modified array.

## Language notes

Python3 keeps the original value before overwriting the list entry.

## Example

For [17,18,5,4,6,1], scan from the right. Replace 1 with -1, then 6 with 1, then 4 with 6. Continuing gives [18,6,6,6,1,-1].

## Time and space

Time O(n) and extra space O(1), excluding the returned array.

[Accepted on LeetCode](https://leetcode.com/problems/replace-elements-with-greatest-element-on-right-side/submissions/2226953060/).
