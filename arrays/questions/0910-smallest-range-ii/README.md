# 910. Smallest Range II

[Open on LeetCode](https://leetcode.com/problems/smallest-range-ii/)

## The problem

Add either k or -k to each number exactly once. Return the smallest possible difference between the largest and smallest resulting numbers.

## Start with the basics

Sorting puts numbers in ascending order. A split divides the sorted list into a lower group and an upper group. The range is the largest value minus the smallest.

## Algorithm

In an optimal arrangement, lower numbers can receive +k and higher numbers -k. Try every split between adjacent numbers. The largest result is the larger of the last lower number plus k and the original maximum minus k. The smallest is the smaller of the first upper number minus k and the original minimum plus k. Keep the smallest range.

## Example

For [1,3,6] and k = 2, split after 1. The values become [3,1,4], giving range 4 - 1 = 3. Split after 3 to get [3,5,4], giving range 5 - 3 = 2. The answer is 2.

## Cost

Sorting takes O(n log n) time and the split scan takes O(n). Python creates a sorted copy using O(n) space. Java and C++ sort the input and their sorting implementations may use additional space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-ii/submissions/2225779433/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-ii/submissions/2225779587/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-ii/submissions/2225779711/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-ii/submissions/2225779888/)
