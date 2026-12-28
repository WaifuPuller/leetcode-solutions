# 1010. Pairs of Songs With Total Durations Divisible by 60

[Open the problem on LeetCode](https://leetcode.com/problems/pairs-of-songs-with-total-durations-divisible-by-60/)

## What the problem asks

Each song has a duration in seconds. Count pairs of different songs whose durations add to a multiple of 60. Each pair of indexes is counted once.

## How to solve it

1. Only the remainder after division by 60 matters. Keep a count for each remainder from 0 to 59.
2. For each duration, compute its remainder. The needed remainder is the value that makes their sum divisible by 60.
3. Add the number of earlier songs with the needed remainder to the answer. These are all new pairs ending at this song.
4. Then record the current song's remainder. Updating after counting avoids pairing a song with itself.

## Walkthrough

For [30,20,40,30], the first 30 has no partner. The 20 needs 40, but none has appeared. The 40 finds one earlier 20. The last 30 finds the earlier 30. The answer is 2.

## Complexity

Time O(n) for n songs. Extra space O(60), which is constant.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
