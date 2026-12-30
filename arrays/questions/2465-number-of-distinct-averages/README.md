# 2465. Number of Distinct Averages

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-distinct-averages/)

## What the problem asks

Repeatedly remove the smallest and largest remaining numbers and calculate their average. Count how many different averages appear.

## Step-by-step solution

1. Sort the numbers from smallest to largest.
2. Put one pointer at each end. Their values are the current minimum and maximum.
3. Add the two values to a set. Two averages are equal exactly when their sums are equal, so division is unnecessary.
4. Move both pointers inward and repeat until they meet. Return the size of the set.

## Worked example

For [4,1,4,0,3,5], sorting gives [0,1,3,4,4,5]. The pairs (0,5), (1,4), and (3,4) have sums 5, 5, and 7. Their averages are 2.5, 2.5, and 3.5, so the answer is 2.

## Time and space

Sorting takes O(n log n) time. The pointer scan takes O(n) expected time with a hash set. The set uses O(n) space, plus any sorting workspace.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
