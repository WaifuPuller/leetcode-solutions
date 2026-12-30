# Count Hills and Valleys in an Array in Python3

## Understanding the task

Count hills and valleys. A run of equal numbers counts as one hill if its nearest different neighbors are smaller, or one valley if both are larger. Runs at the ends cannot qualify.

## Code walkthrough

1. Build a new list that keeps one value from each consecutive run of equal values.
2. Visit the interior positions of the new list.
3. Count a hill when the value is greater than both neighbors. Count a valley when it is less than both.
4. Return the count.

## Language notes

clean[-1] reads the last item. The empty-list check prevents indexing an empty list.

## Worked example

For [2,4,1,1,6,5], removing adjacent duplicates gives [2,4,1,6,5]. The values 4 and 6 are hills and 1 is a valley. Return 3.

## Time and space

Building and scanning the compressed list takes O(n) time and O(n) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/count-hills-and-valleys-in-an-array/submissions/2227859115/).
