# 986. Interval List Intersections

[Open on LeetCode](https://leetcode.com/problems/interval-list-intersections/)

## Approach

Walk through both sorted lists with two pointers. The overlap starts at the larger start and ends at the smaller end. Save it when the start is at most the end. Advance the interval that ends first.

## Example

For [[0,2],[5,10]] and [[1,5],[8,12]], the intersections are [[1,2],[5,5],[8,10]]. Endpoints count because intervals are closed.

## Cost

O(m + n) time and O(1) extra space excluding the output.

## Walk through the pointers

The pointers start at the first interval in each list. The larger start and smaller end describe the shared portion. For [5,10] and [1,5], both bounds are 5, so [5,5] belongs in the answer. The interval ending at 5 can then be discarded because later intervals in the other list begin after 5.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/interval-list-intersections/submissions/2226765366/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/interval-list-intersections/submissions/2226764399/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/interval-list-intersections/submissions/2226763506/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/interval-list-intersections/submissions/2226762507/)
