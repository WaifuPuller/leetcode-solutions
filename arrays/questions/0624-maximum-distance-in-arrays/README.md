# 624. Maximum Distance in Arrays

[Open on LeetCode](https://leetcode.com/problems/maximum-distance-in-arrays/)

## The problem

Find the largest distance between values taken from two different sorted arrays.

## Concepts from the beginning

Keep the smallest first value and largest last value among earlier arrays.

## Step by step

1. Initialize the running minimum and maximum from the first array.
2. Compare each new array's endpoints with the earlier extremes.
3. Update the answer before incorporating the current array.

## Walk through an example

For [[1,2,3],[4,5],[1,2,3]], the largest distance is 5−1=4.

## Cost and implementation details

O(number of arrays) time and O(1) extra space.

Updating after comparing ensures the two values come from different arrays.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-distance-in-arrays/submissions/2224676949/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-distance-in-arrays/submissions/2224677042/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-distance-in-arrays/submissions/2224677725/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-distance-in-arrays/submissions/2224677882/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0624.Maximum%20Distance%20in%20Arrays/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
