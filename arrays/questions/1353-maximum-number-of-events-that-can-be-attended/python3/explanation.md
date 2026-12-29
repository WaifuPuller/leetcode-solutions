# Maximum Number of Events That Can Be Attended in Python3

## Understanding the task

Each event has a first and last day. Attend at most one event per day and maximize the number attended.

## Code walkthrough

1. Sort events by their start day so we can add available events in order.
2. Keep the end days of available events in a min-heap. The smallest end day is at the top.
3. On each day, add events that have started and discard events that already ended.
4. Attend the event ending earliest. This leaves later-ending events available for future days. If no events are available, jump to the next start day.

## Language notes

Python 3 uses heappush and heappop to add and remove end days.

## Worked example

For events [1,2], [2,3], [3,4], attend the first on day 1, the second on day 2 and the third on day 3. The answer is 3.

## Time and space

Sorting and heap operations take O(n log n) time for n events. The heap uses O(n) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-number-of-events-that-can-be-attended/submissions/2227543041/).
