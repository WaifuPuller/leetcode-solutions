# 2391. Minimum Amount of Time to Collect Garbage

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-amount-of-time-to-collect-garbage/)

## What the problem asks

Three trucks collect metal, paper and glass. Each unit takes one minute to collect. Travel takes time too, and each truck can stop at its final house of that type.

## Step-by-step solution

1. Walk through houses while accumulating travel time from house zero.
2. Add the number of characters in each house to the collection time.
3. For every type found, remember the current travel time. The last value for each type is its furthest required journey.
4. Add the three journeys to the collection time.

## Worked example

For [G, P, GP, GG] and travel [2,4,3], there are six units. Glass travels 9 minutes and paper travels 6 minutes. Metal travels zero. Total is 6 + 9 + 6 = 21.

## Time and space

O(n + g) time for n houses and g garbage units. The three last distances take O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
