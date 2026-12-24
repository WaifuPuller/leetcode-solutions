# Course Schedule

[Open on LeetCode](https://leetcode.com/problems/course-schedule/)

## What are we trying to do?

Determine whether all courses can be completed.

## The idea

Build a directed graph from each prerequisite to the course that depends on it. Count incoming edges for each course. Start with courses having zero incoming edges. Remove one course at a time and reduce the counts of its outgoing neighbors. Add newly available courses to the queue. All courses can be finished exactly when every course is removed.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
numCourses = 2, prerequisites = [[1,0]]
```

### Expected output

```text
true
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n + m)$.

Extra space: $O(n + m)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0207.Course%20Schedule/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Build a directed graph from each prerequisite to the course that depends on it. Count incoming edges for each course.
2. Start with courses having zero incoming edges. Remove one course at a time and reduce the counts of its outgoing neighbors.
3. Add newly available courses to the queue. All courses can be finished exactly when every course is removed.

**Example.** With prerequisites [[1,0],[2,1]], courses 0, 1 and 2 can be removed in order.
