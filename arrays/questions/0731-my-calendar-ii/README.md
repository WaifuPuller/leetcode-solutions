# 731. My Calendar II

[Open on LeetCode](https://leetcode.com/problems/my-calendar-ii/)

## The problem

Implement a calendar that allows double bookings but rejects triple bookings.

## Concepts from the beginning

Track changes in the number of active events at each endpoint. A prefix sum over sorted endpoints gives the active count.

## Step by step

1. Tentatively add +1 at start and −1 at end.
2. Scan endpoints in order, accumulating active events.
3. If the count exceeds two, undo the changes and reject.
4. Otherwise keep the booking.

## Walk through an example

After [10,20) and [15,25), booking [17,19) is rejected.

## Cost and implementation details

Sorting endpoints for each booking takes O(n log n) time and O(n) space in the Python version.

Half-open intervals allow an ending event and starting event at the same time.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/my-calendar-ii/submissions/2224714811/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/my-calendar-ii/submissions/2224714962/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/my-calendar-ii/submissions/2224715120/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/my-calendar-ii/submissions/2224715281/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0731.My%20Calendar%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
