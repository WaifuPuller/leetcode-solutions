# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Scan each position. While its value is in 1 through n and its destination does not already contain that value, swap it to its destination.
2. The duplicate check stops repeated values from swapping forever.
3. Scan the rearranged array. The first index i whose value is not i+1 identifies the missing positive.
4. If every position matches, return n+1.

The first loop examines nums[i]. Its destination is nums[i]-1. The while condition checks the value range and avoids swapping identical values. The swap places one value at its destination. The second loop compares each value with its expected index plus one.

## Example

For [3,4,-1,1], move 3 to index 2 and 4 to index 3 when encountered. After placing 1 at index 0, the array can be [1,-1,3,4]. Index 1 does not contain 2, so return 2.

## Cost

O(n) time because each successful swap places a value at its final index. O(1) auxiliary space.

Check the value is in range before indexing its destination. The swap changes the input array.
