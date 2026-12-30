# Shortest Distance to Target String in a Circular Array in Python

## Understanding the task

Find the fewest steps from startIndex to any occurrence of target in a circular array. Moving past either end wraps around. Return -1 if target is absent.

## Code walkthrough

1. Scan each word and consider only matches with the target.
2. The ordinary distance is the absolute difference between its index and startIndex.
3. The distance going the other way around is array length minus the ordinary distance.
4. Keep the smallest of both distances over all matches. If no match was found, return -1.

## Language notes

The initial best value equals the array length, which is larger than any shortest distance.

## Worked example

For ["hello","i","am","leetcode","hello"], starting at index 1, index 0 matches in one step. Index 4 is two steps around the circle, so the answer is 1.

## Time and space

Time O(n) word comparisons and O(1) extra space. String comparison can additionally depend on word length.

[Accepted on LeetCode](https://leetcode.com/problems/shortest-distance-to-target-string-in-a-circular-array/submissions/2228376542/).
