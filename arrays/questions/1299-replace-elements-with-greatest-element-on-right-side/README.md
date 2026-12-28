# 1299. Replace Elements with Greatest Element on Right Side

[Open the problem on LeetCode](https://leetcode.com/problems/replace-elements-with-greatest-element-on-right-side/)

## What the problem asks

Replace each array element with the greatest original number to its right. The last element has no number to its right, so replace it with -1.

## How to solve it

1. Start at the right end and set greatest to -1. It represents the greatest number seen to the right.
2. Save the current element before replacing it.
3. Write greatest into the current position. Then update greatest using the saved original element.
4. Move one position left and repeat. Return the modified array.

## Walkthrough

For [17,18,5,4,6,1], scan from the right. Replace 1 with -1, then 6 with 1, then 4 with 6. Continuing gives [18,6,6,6,1,-1].

## Complexity

Time O(n) and extra space O(1), excluding the returned array.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
