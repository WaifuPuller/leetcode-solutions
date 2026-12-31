# Find the Prefix Common Array of Two Arrays in C++

## Understanding the task

A and B each contain every integer from 1 through n once. For each index i, count how many numbers have appeared in both arrays through index i.

## Code walkthrough

1. Create a frequency table indexed by number and start the common count at zero.
2. At each position, add the value from A, then the value from B.
3. Whenever a frequency becomes two, that number has appeared in both arrays. Increase the common count once.
4. Append the common count after processing both values.

## Language notes

The vectors start with zero values. Incrementing a frequency before comparing detects the second occurrence.

## Worked example

A = [1,3,2,4], B = [3,1,2,4]. The common counts after each position are 0, 2, 3 and 4.

## Time and space

Time O(n). Auxiliary space O(n), plus the returned array.

[Accepted on LeetCode](https://leetcode.com/problems/find-the-prefix-common-array-of-two-arrays/submissions/2228611246/).
