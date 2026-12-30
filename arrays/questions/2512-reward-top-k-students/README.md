# 2512. Reward Top K Students

[Open the problem on LeetCode](https://leetcode.com/problems/reward-top-k-students/)

## What the problem asks

Score each student report. A positive word gives 3 points and a negative word loses 1 point. Return the IDs of the top k students, breaking ties by smaller ID.

## Step-by-step solution

1. Put positive and negative words in separate sets for quick membership checks.
2. Split each report into words and add or subtract points for each occurrence.
3. Store each student's score and ID.
4. Sort by descending score, then ascending ID. Return the first k IDs.

## Worked example

If student 1 scores 2 and student 2 scores 3, the order is [2,1]. If both score 3, the order is [1,2].

## Time and space

With T total characters and S students, scoring takes expected O(T) time and sorting takes O(S log S). Space holds the word sets and O(S) rankings.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
