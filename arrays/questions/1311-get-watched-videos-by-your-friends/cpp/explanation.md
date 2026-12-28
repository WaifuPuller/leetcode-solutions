# Get Watched Videos by Your Friends in C++

## What the input means

People are connected by friendships. Find the videos watched by people whose shortest friendship distance from your ID is exactly level. Sort video names by how often they occur, then alphabetically for ties.

## Code walkthrough

1. Start with your ID in current and mark it seen. A set or boolean array prevents revisiting people.
2. Repeat level times. For every person in current, add each unseen friend to next and mark them seen immediately. Replace current with next after finishing the layer.
3. Count each video in the watched lists of the people in the final layer using a map from title to frequency.
4. Sort the distinct titles by frequency ascending. When frequencies match, compare the titles alphabetically. Return the sorted list.

## Language notes

C++ uses vector<bool> for visited IDs and unordered_map for counts. The sort comparator captures counts by reference and breaks ties with string ordering.

## Example

For friends [[1,2],[0,3],[0,3],[1,2]], id 0 and level 1, the final layer is [1,2]. If their videos are ["C"] and ["B","C"], counts are B:1 and C:2, so return ["B","C"]. At level 2 only person 3 remains.

## Time and space

With V people, E friendship links, W watched entries in the final layer and U distinct titles, traversal and counting take O(V + E + W) expected time and sorting takes O(U log U) comparisons. Auxiliary space is O(V + U).

[Accepted on LeetCode](https://leetcode.com/problems/get-watched-videos-by-your-friends/submissions/2226959480/).
