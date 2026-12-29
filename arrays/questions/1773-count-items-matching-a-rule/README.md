# 1773. Count Items Matching a Rule

[Open the problem on LeetCode](https://leetcode.com/problems/count-items-matching-a-rule/)

## What the problem asks

Each item contains its type, color and name in that order. Count items whose field named by ruleKey equals ruleValue.

## Step-by-step solution

1. Translate the field name into its position, using 0 for type, 1 for color and 2 for name.
2. Start a counter at zero.
3. For each item, compare the selected field with the requested value.
4. Increase the counter for each match and return it.

## Worked example

For items [["phone","blue","pixel"],["book","blue","atlas"]], ruleKey="color" selects index 1. Both values are blue, so return 2.

## Time and space

O(n) field comparisons for n items and O(1) extra space. String comparison time depends on string length.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
