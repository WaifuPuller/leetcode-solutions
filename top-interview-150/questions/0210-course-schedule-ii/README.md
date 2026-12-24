# Course Schedule II

[Open on LeetCode](https://leetcode.com/problems/course-schedule-ii/)

## What are we trying to do?

Return a valid course order.

## The idea

Build the prerequisite graph and count incoming edges for each course. Take a course with zero remaining prerequisites, append it to the answer and reduce the counts of its neighbors. If the answer contains every course, return it. Otherwise a cycle prevents a valid order, so return an empty list.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
numCourses = 2, prerequisites = [[1,0]]
```

### Expected output

```text
[0,1]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0210.Course%20Schedule%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Build the prerequisite graph and count incoming edges for each course.
2. Take a course with zero remaining prerequisites, append it to the answer and reduce the counts of its neighbors.
3. If the answer contains every course, return it. Otherwise a cycle prevents a valid order, so return an empty list.

**Example.** For [[1,0]], [0,1] is a valid order.
