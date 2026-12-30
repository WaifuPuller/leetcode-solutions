# Most Popular Video Creator in C++

## Understanding the task

Add the views of every creator’s videos. Return every creator with the highest total and the ID of their most-viewed video. Break ties between videos by choosing the lexicographically smallest ID.

## Code walkthrough

1. Keep a map of total views for each creator and a map of their best video.
2. For each video, add its views to the creator’s total. Replace the best video if this one has more views, or equal views and a smaller ID.
3. Find the highest creator total.
4. Return each creator with that total and their chosen video ID.

## Language notes

unordered_map stores totals and best indices. An iterator from find checks whether the creator was seen before.

## Worked example

For creators [alice,bob,alice,chris], IDs [one,two,three,four] and views [5,10,5,4], alice and bob each total 10. Alice’s tied videos choose one, so return [alice,one] and [bob,two].

## Time and space

O(nL) expected time when comparing or hashing strings of length L. The maps use O(c) entries for c creators, excluding string storage. Totals can require 64-bit integers.

[Accepted on LeetCode](https://leetcode.com/problems/most-popular-video-creator/submissions/2228325288/).
