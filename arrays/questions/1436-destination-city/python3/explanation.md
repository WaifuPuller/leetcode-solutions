# Destination City in Python3

## Understanding the task

Each pair contains a starting city and an ending city. All paths form one journey. Find the city where the journey ends, which has no outgoing path.

## Code walkthrough

1. Create a set, a collection that lets us quickly check whether a city is present.
2. Read each path and add its starting city to the set.
3. Read each path again. If its ending city is absent from the set, it is the destination.
4. Return that city. The problem guarantees a destination.

## Language notes

List[List[str]] means a list of lists of strings. The annotation describes the input.

## Worked example

For paths [["London","New York"],["New York","Lima"]], the departure set is {London, New York}. New York is in the set, but Lima is absent, so return Lima.

## Time and space

Expected O(n) time and O(n) extra space for n paths, using a hash set. String hashing also depends on city-name length.

[Accepted on LeetCode](https://leetcode.com/problems/destination-city/submissions/2227592007/).
