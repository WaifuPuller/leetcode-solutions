# Count Items Matching a Rule in C++

## Understanding the task

Each item contains its type, color and name in that order. Count items whose field named by ruleKey equals ruleValue.

## Code walkthrough

1. Translate the field name into its position, using 0 for type, 1 for color and 2 for name.
2. Start a counter at zero.
3. For each item, compare the selected field with the requested value.
4. Increase the counter for each match and return it.

## Language notes

The conditional operator chooses the field index. The range loop visits each item by reference.

## Worked example

For items [["phone","blue","pixel"],["book","blue","atlas"]], ruleKey="color" selects index 1. Both values are blue, so return 2.

## Time and space

O(n) field comparisons for n items and O(1) extra space. String comparison time depends on string length.

[Accepted on LeetCode](https://leetcode.com/problems/count-items-matching-a-rule/submissions/2227629145/).
