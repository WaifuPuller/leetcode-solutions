# 1014. Best Sightseeing Pair

[Open the problem on LeetCode](https://leetcode.com/problems/best-sightseeing-pair/)

## What the problem asks

Choose two indexes i < j. Their score is values[i] + values[j] + i - j. Return the largest possible score.

## How to solve it

1. Rewrite the score as (values[i] + i) + (values[j] - j).
2. Keep the largest values[i] + i seen before the current right index j.
3. For each j, combine that saved value with values[j] - j and update the answer.
4. Only after scoring j, update the saved left value with values[j] + j. This ensures the two indexes differ.

## Walkthrough

For [8,1,5,2,6], at j = 2 the best left value is 8 + 0 = 8. The score is 8 + 5 - 2 = 11. At j = 4 the score is 10, so the maximum remains 11.

## Complexity

Time O(n). Extra space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
