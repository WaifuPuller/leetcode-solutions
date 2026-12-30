# 2506. Count Pairs Of Similar Strings

[Open the problem on LeetCode](https://leetcode.com/problems/count-pairs-of-similar-strings/)

## What the problem asks

Count pairs of words that contain exactly the same set of letters. Letter order and repeated occurrences do not matter.

## Step-by-step solution

1. Represent each word by a 26-bit number. Bit zero represents a, bit one represents b, and so on.
2. For each character, set its bit using a bitwise OR operation. Setting the same bit twice changes nothing.
3. Look up how many earlier words had the same mask. Add that number to the answer.
4. Increase the count for this mask, then continue to the next word.

## Worked example

For ["aba","aabb","abcd","bac","aabc"], the first two words both contain a and b. The final two both contain a, b, and c. The answer is 2.

## Time and space

Time is O(T) expected, where T is the total number of characters. Space is O(d) for d distinct masks.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
