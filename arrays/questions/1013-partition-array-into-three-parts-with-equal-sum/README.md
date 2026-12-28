# 1013. Partition Array Into Three Parts With Equal Sum

[Open the problem on LeetCode](https://leetcode.com/problems/partition-array-into-three-parts-with-equal-sum/)

## What the problem asks

Split an integer array into three nonempty contiguous parts with the same sum. Return whether such a split exists.

## How to solve it

1. Add all values. If the total is not divisible by three, equal parts are impossible.
2. Set the target to one third of the total. Walk through the array, adding values to the current part.
3. Whenever the running sum reaches the target, finish that part and reset the running sum.
4. Stop after finding two parts. The remaining suffix must have the same sum because the total is three times the target. Do not consume the final element while searching, so the third part is nonempty.

## Walkthrough

For [0,2,1,-6,6,-7,9,1,2,0,1], the total is 9. The first part [0,2,1] sums to 3. The next [-6,6,-7,9,1] sums to 3. The remaining [2,0,1] also sums to 3.

## Complexity

Time O(n). Extra space O(1) for the scans, except that the Python slice creates an O(n) copy.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
