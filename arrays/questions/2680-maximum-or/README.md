# 2680. Maximum OR

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-or/)

## What the problem asks

You can double any array element at most k times in total. Find the largest possible bitwise OR of all elements.

## Step-by-step solution

1. It is sufficient to consider applying all k doublings to a single element. A left shift by k performs those doublings.
2. Build suffix ORs so the OR of elements after each candidate is available immediately.
3. Scan candidates while keeping the OR of all earlier elements. Combine that prefix, the shifted candidate and the suffix after it.
4. Keep the largest result. Use 64-bit integers for shifted values in Java and C++.

## Worked example

For nums = [12,9] and k = 1, shifting 12 gives 24 | 9 = 25. Shifting 9 gives 12 | 18 = 30, so the answer is 30.

## Time and space

Time O(n) and auxiliary space O(n) for the suffix OR array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
