# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Group destinations by departure airport and arrange them in reverse lexical order.
2. Start at JFK and repeatedly take the smallest remaining destination.
3. When an airport has no outgoing tickets left, add it to the route.
4. Reverse the recorded route to obtain the itinerary.

The graph maps each airport to its remaining destinations. The search removes one ticket at a time. An airport is appended after its outgoing tickets are exhausted, so reversing the result produces the route.

## Example

Tickets JFK→SFO, JFK→ATL, SFO→ATL and ATL→JFK produce JFK,ATL,JFK,SFO,ATL.

## Cost

O(n log n) time for sorting and O(n) space for tickets and the route.

Recording airports on return handles paths that must be joined after a dead end.
