# Reverse Vowels of a String

[Open on LeetCode](https://leetcode.com/problems/reverse-vowels-of-a-string/)

## The task

Reverse only the vowels in a string. Keep all other characters in their original positions. Both uppercase and lowercase a, e, i, o and u count as vowels.

## Concepts from scratch

A two-pointer method keeps two positions, one moving from the left and one from the right. A mutable array can be changed in place. A Python string is immutable, so we first turn it into a list of characters.

## Approach

Move the left position right until it finds a vowel. Move the right position left until it finds another vowel. Swap those two characters, then move both positions inward. Stop when they meet.

## Worked example

For "hello", the left scan finds e at index 1 and the right scan finds o at index 4. Swapping gives "holle". No pair of vowels remains between the positions, so return "holle".

## Why it works

Only vowels are swapped. Pairing the first vowel with the last, the second with the second-last, and so on reverses their order while preserving every consonant.

## Complexity

For n characters, each pointer moves at most n times, so time is O(n). Python uses O(n) extra space for its character list. Java also creates a character array. C++ changes its string copy using O(1) additional working space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
