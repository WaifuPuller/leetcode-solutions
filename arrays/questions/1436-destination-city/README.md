# 1436. Destination City

[Open the problem on LeetCode](https://leetcode.com/problems/destination-city/)

## What the problem asks

Each pair contains a starting city and an ending city. All paths form one journey. Find the city where the journey ends, which has no outgoing path.

## Step-by-step solution

1. Create a set, a collection that lets us quickly check whether a city is present.
2. Read each path and add its starting city to the set.
3. Read each path again. If its ending city is absent from the set, it is the destination.
4. Return that city. The problem guarantees a destination.

## Worked example

For paths [["London","New York"],["New York","Lima"]], the departure set is {London, New York}. New York is in the set, but Lima is absent, so return Lima.

## Time and space

Expected O(n) time and O(n) extra space for n paths, using a hash set. String hashing also depends on city-name length.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
