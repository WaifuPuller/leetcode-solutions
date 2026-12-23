# Container With Most Water

[Open on LeetCode](https://leetcode.com/problems/container-with-most-water/)

## The task

Each number is the height of a vertical line. Choose two lines that hold the most water. The area is their distance multiplied by the shorter height.

## Concepts from scratch

A pointer is an index in the array. The width between positions i and j is j minus i. Water spills over the shorter line, so its height limits the area.

## Approach

Start with lines at both ends. Compute their area and remember the best. Move the shorter line inward, because keeping it while reducing the width cannot improve the area. Repeat until the pointers meet.

## Worked example

For [1,8,6,2,5,4,8,3,7], the outer lines give 8 × 1 = 8. Move past height 1. The lines at indices 1 and 8 give 7 × 7 = 49, the maximum.

## Why it works

When the left line is shorter, every narrower container using that line has area no greater than the current area. The same argument applies to the right line.

## Complexity

Each pointer moves at most n times, giving O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
