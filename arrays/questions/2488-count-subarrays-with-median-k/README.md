# 2488. Count Subarrays With Median K

[Open the problem on LeetCode](https://leetcode.com/problems/count-subarrays-with-median-k/)

## What the problem asks

Count contiguous slices whose median is k. For an even length, the median is the smaller of the two middle values. All numbers are distinct.

## Step-by-step solution

1. Every valid slice contains the unique position of k.
2. Give values above k a score of +1 and values below k a score of -1. The slice is valid when the total score excluding k is 0 or 1.
3. Walk left from k and count how many prefixes of that walk have each balance, including the empty choice.
4. Walk right from k. For each right balance b, add the number of left balances equal to -b or 1-b. Also count slices ending at k.
5. Java and C++ shift balances by an offset so negative balances can be stored in an array.

## Worked example

For [3,2,1,4,5] with k=4, [4] has balance 0, [4,5] has balance 1, and [1,4,5] has balance 0. These are the three valid slices.

## Time and space

Time O(n) and space O(n) for the balance counts.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
