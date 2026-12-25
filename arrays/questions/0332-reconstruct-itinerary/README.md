# 332. Reconstruct Itinerary

[Open on LeetCode](https://leetcode.com/problems/reconstruct-itinerary/)

## The problem

Reconstruct an itinerary using every flight ticket once, starting at JFK, and choose the smallest lexical itinerary when several exist.

## Concepts from the beginning

Treat airports as vertices and tickets as directed edges. Hierholzer's algorithm records an airport after all its outgoing edges have been used.

## Step by step

1. Group destinations by departure airport and arrange them in reverse lexical order.
2. Start at JFK and repeatedly take the smallest remaining destination.
3. When an airport has no outgoing tickets left, add it to the route.
4. Reverse the recorded route to obtain the itinerary.

## Walk through an example

Tickets JFK→SFO, JFK→ATL, SFO→ATL and ATL→JFK produce JFK,ATL,JFK,SFO,ATL.

## Cost and implementation details

O(n log n) time for sorting and O(n) space for tickets and the route.

Recording airports on return handles paths that must be joined after a dead end.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/reconstruct-itinerary/submissions/2224602589/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/reconstruct-itinerary/submissions/2224602697/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/reconstruct-itinerary/submissions/2224603230/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/reconstruct-itinerary/submissions/2224603385/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0332.Reconstruct%20Itinerary/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
