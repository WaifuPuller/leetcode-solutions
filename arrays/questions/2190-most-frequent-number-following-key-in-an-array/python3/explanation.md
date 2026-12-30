# Most Frequent Number Following Key In an Array in Python3

## Understanding the task

Find the value that most often appears immediately after key in nums. The most frequent value is unique.

## Code walkthrough

1. Visit each index that has a following element.
2. If nums[i] equals key, increment the count for nums[i+1].
3. Whenever that count exceeds the best count so far, update the best count and answer.
4. Return the answer after scanning the array.

## Language notes

get(x, 0) retrieves the old count or zero. Tuple assignment updates the best count and answer together.

## Worked example

For [1,100,200,1,100] and key=1, the values following 1 are 100 and 100. The answer is 100.

## Time and space

The scan takes O(n) expected time with a hash map. The map uses O(n) extra space in the worst case.

[Accepted on LeetCode](https://leetcode.com/problems/most-frequent-number-following-key-in-an-array/submissions/2227855656/).
