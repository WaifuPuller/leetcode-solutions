# 239. Sliding Window Maximum

[Open on LeetCode](https://leetcode.com/problems/sliding-window-maximum/)

## The problem

For each window of k consecutive values, return its maximum.

## Concepts from the beginning

A maximum heap keeps the largest value at the top. Store indices too so values outside the current window can be removed.

## Step by step

1. Put the first k-1 values into the heap.
2. For each new right endpoint, add its value and index.
3. Remove heap entries from the top while their indices are outside the window.
4. Read the top value as the maximum and append it to the answer.

## Walk through an example

For [1,3,-1,-3,5,3,6,7] and k=3, the maxima are [3,3,5,5,6,7]. When 3 leaves the first window, the next top becomes 5.

## Cost and implementation details

O(n log n) worst-case time and O(n) heap space because expired entries can remain below the top.

The Python and Java versions store a negated value or a custom comparison to make the largest value come first.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-window-maximum/submissions/2224586589/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-window-maximum/submissions/2224586689/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-window-maximum/submissions/2224586786/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sliding-window-maximum/submissions/2224586919/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0239.Sliding%20Window%20Maximum/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
