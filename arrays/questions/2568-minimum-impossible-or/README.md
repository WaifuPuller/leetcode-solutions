# 2568. Minimum Impossible OR

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-impossible-or/)

## What the problem asks

Find the smallest positive integer that cannot be produced by bitwise OR of any nonempty subsequence of nums.

## Step-by-step solution

1. Store all input numbers in a set.
2. Start with value 1, the smallest power of two. If it is present, it can be produced by selecting that number alone.
3. Double the value until a power of two is missing. No OR of other positive numbers can produce that single bit without the power itself.
4. Every smaller positive integer is obtainable by OR-ing the powers of two in its binary representation, since all those powers were present.

## Worked example

For [2,1], both 1 and 2 are present. Their OR can produce 3. The next power, 4, is absent and cannot be formed, so return 4.

## Time and space

Time O(n + log V) on average and space O(n), where V is the largest input value.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
