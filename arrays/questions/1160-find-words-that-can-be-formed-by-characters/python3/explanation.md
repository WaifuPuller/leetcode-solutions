# Find Words That Can Be Formed by Characters in Python3

## What the input means

You have a list of words and a string of available lowercase letters. A word is good if each letter appears no more often in the word than in the available string. Add the lengths of all good words. Each word gets its own fresh supply of letters.

## Code walkthrough

1. Count each available letter in a 26-slot array. Subtracting the code for 'a' turns a lowercase letter into an index from 0 to 25.
2. For each word, start a new array of used counts. Increase the count for each letter as you read it.
3. If a used count exceeds the available count, stop checking that word. Otherwise add its length to the answer.
4. Return the total length after checking every word.

## Language notes

Python3 type hints describe the input and return types. The counting logic is unchanged.

## Example

For words ["cat", "bt", "hat"] and chars "atach", cat and hat each fit, but bt needs a b. The result is 3 + 3 = 6.

## Time and space

Time is O(total characters in words + length of chars), with a fixed alphabet. Extra space is O(1).

[Accepted on LeetCode](https://leetcode.com/problems/find-words-that-can-be-formed-by-characters/submissions/2226895732/).
