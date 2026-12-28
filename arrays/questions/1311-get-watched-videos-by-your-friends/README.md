# 1311. Get Watched Videos by Your Friends

[Open the problem on LeetCode](https://leetcode.com/problems/get-watched-videos-by-your-friends/)

## What the problem asks

People are connected by friendships. Find the videos watched by people whose shortest friendship distance from your ID is exactly level. Sort video names by how often they occur, then alphabetically for ties.

## How to solve it

1. Start with your ID in current and mark it seen. A set or boolean array prevents revisiting people.
2. Repeat level times. For every person in current, add each unseen friend to next and mark them seen immediately. Replace current with next after finishing the layer.
3. Count each video in the watched lists of the people in the final layer using a map from title to frequency.
4. Sort the distinct titles by frequency ascending. When frequencies match, compare the titles alphabetically. Return the sorted list.

## Walkthrough

For friends [[1,2],[0,3],[0,3],[1,2]], id 0 and level 1, the final layer is [1,2]. If their videos are ["C"] and ["B","C"], counts are B:1 and C:2, so return ["B","C"]. At level 2 only person 3 remains.

## Complexity

With V people, E friendship links, W watched entries in the final layer and U distinct titles, traversal and counting take O(V + E + W) expected time and sorting takes O(U log U) comparisons. Auxiliary space is O(V + U).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
