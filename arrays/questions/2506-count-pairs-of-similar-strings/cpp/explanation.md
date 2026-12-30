# Count Pairs Of Similar Strings in C++

## Understanding the task

Count pairs of words that contain exactly the same set of letters. Letter order and repeated occurrences do not matter.

## Code walkthrough

1. Represent each word by a 26-bit number. Bit zero represents a, bit one represents b, and so on.
2. For each character, set its bit using a bitwise OR operation. Setting the same bit twice changes nothing.
3. Look up how many earlier words had the same mask. Add that number to the answer.
4. Increase the count for this mask, then continue to the next word.

## Language notes

An unordered_map counts masks. Indexing a missing key initializes its count to zero.

## Worked example

For ["aba","aabb","abcd","bac","aabc"], the first two words both contain a and b. The final two both contain a, b, and c. The answer is 2.

## Time and space

Time is O(T) expected, where T is the total number of characters. Space is O(d) for d distinct masks.

[Accepted on LeetCode](https://leetcode.com/problems/count-pairs-of-similar-strings/submissions/2228370949/).
