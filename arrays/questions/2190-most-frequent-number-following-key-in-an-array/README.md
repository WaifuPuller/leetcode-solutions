# 2190. Most Frequent Number Following Key In an Array

[Open the problem on LeetCode](https://leetcode.com/problems/most-frequent-number-following-key-in-an-array/)

## What the problem asks

Find the value that most often appears immediately after key in nums. The most frequent value is unique.

## Step-by-step solution

1. Visit each index that has a following element.
2. If nums[i] equals key, increment the count for nums[i+1].
3. Whenever that count exceeds the best count so far, update the best count and answer.
4. Return the answer after scanning the array.

## Worked example

For [1,100,200,1,100] and key=1, the values following 1 are 100 and 100. The answer is 100.

## Time and space

The scan takes O(n) expected time with a hash map. The map uses O(n) extra space in the worst case.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
