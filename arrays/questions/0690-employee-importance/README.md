# 690. Employee Importance

[Open on LeetCode](https://leetcode.com/problems/employee-importance/)

## The problem

Compute the total importance of an employee and all direct and indirect subordinates.

## Concepts from the beginning

Map IDs to employee records, then recursively sum importance down the hierarchy.

## Step by step

1. Build a map from employee ID to record.
2. Look up the requested employee.
3. Add their importance and the totals for each subordinate.

## Walk through an example

If a manager has importance 5 and two subordinates have 2 and 3, return 10.

## Cost and implementation details

O(n) time and O(n) map space, plus recursion depth.

The hierarchy is a tree under the problem constraints.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/employee-importance/submissions/2224697105/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/employee-importance/submissions/2224697185/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/employee-importance/submissions/2224697913/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/employee-importance/submissions/2224698070/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0690.Employee%20Importance/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
