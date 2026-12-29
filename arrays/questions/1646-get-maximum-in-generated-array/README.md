# 1646. Get Maximum in Generated Array

[Open the problem on LeetCode](https://leetcode.com/problems/get-maximum-in-generated-array/)

## What the problem asks

Generate an array from position 0 through n using the given rules. The first values are 0 and 1. Find the largest generated value.

## Step-by-step solution

1. For n=0 or n=1, return n directly.
2. Allocate n+1 positions and set position 1 to 1.
3. For even i, copy the value at i/2. For odd i, add the values at floor(i/2) and the next position.
4. Visit positions in increasing order so the values used by each rule are already known.
5. Return the largest value in the generated array.

## Worked example

For n=5, the array becomes [0,1,1,2,1,3]. Position 5 is the sum of positions 2 and 3, giving 3. The maximum is 3.

## Time and space

O(n) time and O(n) space for the generated array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
