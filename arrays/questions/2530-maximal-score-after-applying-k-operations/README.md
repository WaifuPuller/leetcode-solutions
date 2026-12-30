# 2530. Maximal Score After Applying K Operations

[Open the problem on LeetCode](https://leetcode.com/problems/maximal-score-after-applying-k-operations/)

## What the problem asks

Repeat k times: choose a number, add it to the score, then replace it with one third rounded up. Maximize the total score.

## Step-by-step solution

1. Put all numbers in a max-heap so the largest is easy to retrieve.
2. Remove the largest number and add it to the score.
3. Replace it with ceil(value/3), computed as (value+2)//3 for positive integers.
4. Repeat k times. Choosing the largest available value each time gives the best score.

## Worked example

For [1,10,3,3,3] with k=3, take 10 and replace it by 4, then take 4 and replace it by 2, then take 3. The score is 17.

## Time and space

Heap construction and k updates take O(n log n + k log n) time and O(n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
