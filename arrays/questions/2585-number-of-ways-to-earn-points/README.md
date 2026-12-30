# 2585. Number of Ways to Earn Points

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-ways-to-earn-points/)

## What the problem asks

Each question type offers count questions worth mark points each. Count ways to choose quantities from each type to reach exactly target points, modulo 1,000,000,007.

## Step-by-step solution

1. dp[s] counts ways to make score s using processed types. Initially only score zero is possible.
2. For a type worth mark points, a new score can use zero through count questions. The direct transition sums dp[s], dp[s-mark], and so on.
3. Compute that sum incrementally. Add the previous new score at s-mark and subtract the old score at s-(count+1)*mark when it exists, since that choice exceeds the limit.
4. Reduce each count modulo the given modulus. After all types, return dp[target].

## Worked example

For target 6 and types [[6,1],[2,2],[1,3]], one way is six 1-point questions. Another is one 3-point question and three 1-point questions.

## Time and space

Time O(t × target) and space O(target), for t question types.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
