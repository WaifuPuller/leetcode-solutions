# 2114. Maximum Number of Words Found in Sentences

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/)

## What the problem asks

Return the largest number of words in any sentence. Each sentence has single spaces between words and no spaces at its ends.

## Step-by-step solution

1. Start the best count at zero.
2. For each sentence, count its spaces. A nonempty sentence with s spaces has s+1 words.
3. Compare that word count with best and keep the larger value.
4. Return best after visiting every sentence.

## Worked example

The sentence 'continue to fight' has two spaces and three words. 'please wait' has one space and two words. The maximum is 3.

## Time and space

Scanning all characters takes O(C) time where C is the total number of characters. The counters use O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
