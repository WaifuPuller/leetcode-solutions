# Find Common Characters in Python

## What the input means

Given a list of lowercase words, return every letter that appears in every word. Include repeated copies up to the minimum number of times that letter occurs in any word.

## Code walkthrough

1. Create 26 counts for the first word. The position of a letter is its character code minus the code for 'a'.
2. For each remaining word, count its letters in a fresh array.
3. For each letter, replace its saved count with the smaller of the saved and current counts. This preserves only copies shared by every word processed so far.
4. Build the answer by adding each letter as many times as its final saved count. The order of the result is unrestricted.

## Language notes

`ord` turns a letter into a numeric code and `chr` reverses that operation. List multiplication creates repeated copies of one letter.

## Example

For ["bella", "label", "roller"], the letter l appears twice in bella and once in each other word. The minimum is one. The letter e appears at least once in all three. The answer is ["e", "l"].

## Time and space

Time O(T + 26W), where T is the total number of characters and W the number of words. Space O(26) excluding the output.

[Accepted on LeetCode](https://leetcode.com/problems/find-common-characters/submissions/2226796162/).
