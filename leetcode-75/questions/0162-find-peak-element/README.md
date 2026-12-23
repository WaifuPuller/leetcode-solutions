# Find Peak Element

[Open on LeetCode](https://leetcode.com/problems/find-peak-element/)

## The task

Return the index of any peak in an array. A peak is strictly greater than its neighbors. Values outside the array are treated as negative infinity, and adjacent values differ.

## Concepts from scratch

A rising slope must eventually reach a peak because the right boundary is lower than every element. A falling slope similarly leads to a peak on the left.

## Approach

Compare the middle element with the next element. If the slope rises, keep the right half. Otherwise keep the middle and the left half. Stop when one index remains.

## Worked example

For [1,2,3,1], middle index 1 has value 2 and its neighbor is 3. Move left boundary to 2. The slope from 3 to 1 falls, so index 2 remains.

## Why it works

A rising edge guarantees a peak somewhere to its right. A falling edge guarantees a peak at or to the left of the middle. The retained interval always contains a peak.

## Complexity

O(log n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
