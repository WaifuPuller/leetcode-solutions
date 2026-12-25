# 630. Course Schedule III

[Open on LeetCode](https://leetcode.com/problems/course-schedule-iii/)

## The problem

Take as many courses as possible before their deadlines. Each course takes its given duration.

## Concepts from the beginning

Process courses by deadline. If the total time exceeds a deadline, remove the longest chosen course.

## Step by step

1. Sort courses by deadline.
2. Add each duration to a max heap and running total.
3. When the total exceeds the current deadline, remove the longest duration.
4. Return the number of courses left in the heap.

## Walk through an example

Courses [[100,200],[200,1300],[1000,1250],[2000,3200]] allow 3 courses.

## Cost and implementation details

O(n log n) time and O(n) space.

Removing the longest course leaves the most time for later courses.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/course-schedule-iii/submissions/2224678903/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/course-schedule-iii/submissions/2224679034/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/course-schedule-iii/submissions/2224679169/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/course-schedule-iii/submissions/2224679295/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0630.Course%20Schedule%20III/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
