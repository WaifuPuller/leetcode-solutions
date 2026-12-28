# Partition Array Into Three Parts With Equal Sum in Python3

## What the input means

Split an integer array into three nonempty contiguous parts with the same sum. Return whether such a split exists.

## Code walkthrough

1. Add all values. If the total is not divisible by three, equal parts are impossible.
2. Set the target to one third of the total. Walk through the array, adding values to the current part.
3. Whenever the running sum reaches the target, finish that part and reset the running sum.
4. Stop after finding two parts. The remaining suffix must have the same sum because the total is three times the target. Do not consume the final element while searching, so the third part is nonempty.

## Language notes

The type hints describe a list of integers and a Boolean result. The slice leaves the final element available.

## Example

For [0,2,1,-6,6,-7,9,1,2,0,1], the total is 9. The first part [0,2,1] sums to 3. The next [-6,6,-7,9,1] sums to 3. The remaining [2,0,1] also sums to 3.

## Time and space

Time O(n). Extra space O(1) for the scans, except that the Python slice creates an O(n) copy.

[Accepted on LeetCode](https://leetcode.com/problems/partition-array-into-three-parts-with-equal-sum/submissions/2226802581/).
