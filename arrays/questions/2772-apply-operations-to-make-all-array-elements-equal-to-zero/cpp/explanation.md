# Apply Operations to Make All Array Elements Equal to Zero in C++

## Understanding the task

undefined

## Code walkthrough

An operation subtracts one from k consecutive elements. At index i, any remaining positive amount must be removed by operations starting at i.,Track active, the number of earlier operations still affecting this index. An ending array records when each group of operations stops.,Subtract active from nums[i] to get need. A negative need means earlier operations already removed too much.,If need is positive, ensure k elements remain, start need operations, and schedule their removal from active at i+k. Return true if the scan finishes.

## Language notes

C++ uses a vector of length n+1 so an operation can end just after the last element.

## Worked example

For nums=[2,2,0] and k=2, start two operations at index 0. They reduce the first two elements to zero and expire at index 2, so the answer is true.

## Time and space

Time O(n) for one scan. Extra space O(n) for the ending array.

[Accepted on LeetCode](https://leetcode.com/problems/apply-operations-to-make-all-array-elements-equal-to-zero/submissions/2229026915/).
