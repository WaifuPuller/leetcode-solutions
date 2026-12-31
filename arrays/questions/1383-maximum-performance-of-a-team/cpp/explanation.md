# Maximum Performance of a Team in C++

## Understanding the task

Choose at most k engineers. Team performance is the sum of their speeds multiplied by their minimum efficiency. Find the maximum performance, modulo 1,000,000,007.

## Code walkthrough

1. Pair each engineer's efficiency and speed, then sort by decreasing efficiency.
2. Consider each engineer as the current minimum efficiency. All engineers seen so far have at least that efficiency.
3. Keep up to k of the largest speeds in a min-heap and maintain their sum. Remove the smallest speed when the heap grows too large.
4. Multiply the sum by the current efficiency and update the best product.
5. Apply the modulus after finding the maximum.

## Language notes

The greater<int> comparator makes the priority queue a min-heap. long long stores the product safely.

## Worked example

For speeds `[2,10,3,1,5,8]`, efficiencies `[5,4,3,9,7,2]` and k = 2, the engineers with speeds 10 and 5 have minimum efficiency 4. Their performance is 15 × 4 = 60.

## Time and space

Sorting and heap operations take O(n log n + n log k) time. The pairs and heap use O(n + k) space.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-performance-of-a-team/submissions/2229046477/).
