# String Matching in an Array in Python3

## Understanding the task

Return words that occur as a substring of at least one other word in the list.

## Code walkthrough

1. A substring is a consecutive sequence of characters inside a longer string.
2. For each word, compare it with every other word. Skip comparing a word with itself.
3. If the other word contains the current word, add the current word to the result.
4. Stop checking that word after the first match so it is added only once.

## Language notes

Python 3 uses enumerate to distinguish identical positions.

## Worked example

For [mass,as,hero,superhero], as occurs inside mass and hero occurs inside superhero. Return [as,hero].

## Time and space

For n words of maximum length L, there are O(n²) comparisons. A simple substring search can take O(L²) time, giving O(n²L²) worst-case time. The output uses O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/string-matching-in-an-array/submissions/2227580230/).
