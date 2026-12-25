# Java walkthrough

Read [the problem explanation](../README.md) first.

`Arrays.sort(nums)` sorts the integer array in place. `Math.abs` returns the distance. The loop bounds leave room for two more indices.

The solution starts with a valid sum in `best`. The outer loop fixes the first position. The inner loop computes `total` from three positions, compares its distance with the best distance, and saves an improvement. An exact match returns immediately. Otherwise the left pointer moves right for a small sum, or the right pointer moves left for a large sum. When the pointers meet, the next outer iteration fixes a new first value. The final return gives the closest sum found.

For `[-1, 2, 1, -4]` and target `1`, the sorted list is `[-4, -1, 1, 2]`. The sums `-3`, `-1`, and `2` successively improve the distance to 4, 2, and 1. The answer is 2.

The search takes O(n²) time and O(1) extra space, excluding sorting storage.
