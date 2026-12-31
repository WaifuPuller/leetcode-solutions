# Make K-Subarray Sums Equal in Java

## Understanding the task

The array is circular. One operation changes one element by 1 in either direction. Find the minimum number of operations needed so every consecutive circular subarray of length k has the same sum.

## Code walkthrough

1. Compare two neighboring length-k sums. The first number leaves the window and the number k positions ahead enters. Equal sums require these two numbers to be equal.
2. Moving k positions at a time partitions the indices into `gcd(n, k)` cycles. The greatest common divisor can be found with the Euclidean algorithm. Each cycle contains indices with the same remainder modulo the gcd.
3. Collect the numbers in each group and sort them. A median minimizes the sum of absolute distances to a common target.
4. Add the distance of each value from its group's median. The groups can be optimized independently. Use a 64-bit total in Java and C++.

## Language notes

Use `long` for the sum because many large differences can exceed the range of `int`. Cast before taking the absolute difference.

## Worked example

For `arr = [1, 4, 1, 3]` and `k = 2`, the groups are indices `[0, 2]` and `[1, 3]`. The first already contains two ones. Change 4 to 3 in the second group for one operation. Every length-two sum becomes 4.

## Time and space

With g = gcd(n, k), each of g groups has n/g elements. Sorting takes O(n log(n/g)) time overall, with O(n) additional work and O(n/g) temporary group storage. The gcd calculation takes O(log(min(n, k))) time.

[Accepted on LeetCode](https://leetcode.com/problems/make-k-subarray-sums-equal/submissions/2228585316/).
